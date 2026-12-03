#include "frequency.h"

#include <stdexcept>
#include <unordered_map>

namespace algorithm_lab
{

    // This is the solution A
    int mostFrequentNaive(const std::vector<int> &values)
    {
        if (values.empty())
        {
            throw std::invalid_argument("values must not be empty");
        }

        int best_value = values.front();
        int best_count = 0;

        for (std::size_t i = 0; i < values.size(); ++i)
        {
            int current = values[i];
            int count = 0;
            for (std::size_t j = 0; j < values.size(); ++j)
            {
                if (values[j] == current)
                {
                    ++count;
                }
            }

            if (count > best_count || (count == best_count && current < best_value))
            {
                best_count = count;
                best_value = current;
            }
        }

        return best_value;
    }

    // This is the Solution B
    int mostFrequentEfficient(const std::vector<int> &values)
    {

        // Handles empty vectors by throwing an exception (copieid this from the function above)
        if (values.empty())
        {
            throw std::invalid_argument("values must not be empty");
        }

        // frequency map
        std::unordered_map<int, int> frequency;

        // Count each time a value in the vector appears
        for (int value : values)
        {
            frequency[value]++;
        }

        // initialize best values
        int best_value = values.front(); // first element of vectr
        int best_count = 0;              // counter

        // Find most frequent value
        for (const auto &entry : frequency)
        {

            int current_value = entry.first;  // key - first element
            int current_count = entry.second; // update frequency to current key

            if (current_count > best_count ||
                (current_count == best_count && current_value < best_value))
            {

                best_count = current_count; // replace key if needed
                best_value = current_value; // replace frequency if needed
            }
        }

        return best_value; // returns the key
    }
}