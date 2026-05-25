#include "trajectory_logger/trajectory_logger.h"
#include <fstream>
#include <iostream>

namespace trajectory_logger {
  void write(const std::string& file, const std::map<std::string, std::vector<std::vector<double>>>& results, const std::vector<double>& times) {
    std::ofstream f(file);

    // types line
    for (const auto& result : results) f << result.first << " ";
    f << "\n";

    // dims line
    for (const auto& result : results) f << result.second[0].size() << " ";
    f << "\n";

    // data
    for (std::size_t i = 0; i < times.size(); i++) {
      f << times[i] << " ";

      for (const auto& result : results)
        for (auto v : result.second[i]) f << v << " ";

      f << "\n";
    }

    f.close();
  }
}
