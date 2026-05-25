#pragma once

#include <vector>
#include <string>
#include <map>

namespace trajectory_logger {
  void write(const std::string& file, const std::map<std::string, std::vector<std::vector<double>>>& results, const std::vector<double>& times);
}
