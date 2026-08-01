#include <iostream>
#include <vector>
#include <cmath>
#include <numeric>
#include <algorithm>
#include <iomanip>

int main() {
    int count = 0;

    std::cout << "===================================================\n";
    std::cout << "             DATA ANALYSIS TOOL                    \n";
    std::cout << "===================================================\n\n";

    std::cout << "How many data values do you want to analyze? : ";
    if (!(std::cin >> count) || count <= 0) {
        std::cout << "Error: Invalid number.\n";
        return 1;
    }

    std::vector<double> data(count);
    std::cout << "Enter " << count << " numbers (separated by space):\n> ";

    double sum = 0.0;
    for (int i = 0; i < count; ++i) {
        std::cin >> data[i];
        sum += data[i];
    }

    // 1. Mean (平均値)
    double mean = sum / count;

    // 2. Min & Max (最小値・最大値)
    auto min_max = std::minmax_element(data.begin(), data.end());
    double min_val = *min_max.first;
    double max_val = *min_max.second;

    // 3. Standard Deviation (標準偏差)
    double sq_diff_sum = 0.0;
    for (double val : data) {
        sq_diff_sum += (val - mean) * (val - mean);
    }
    double std_dev = std::sqrt(sq_diff_sum / count);

    // Output Results
    std::cout << "\n---------------------------------------------------\n";
    std::cout << "                   RESULTS                         \n";
    std::cout << "---------------------------------------------------\n";
    std::cout << " Data Count : " << count << "\n";
    std::cout << " Sum        : " << std::fixed << std::setprecision(2) << sum << "\n";
    std::cout << " Mean (Avg) : " << mean << "\n";
    std::cout << " Min Value  : " << min_val << "\n";
    std::cout << " Max Value  : " << max_val << "\n";
    std::cout << " Std Dev    : " << std_dev << "\n";
    std::cout << "===================================================\n";

    return 0;
}