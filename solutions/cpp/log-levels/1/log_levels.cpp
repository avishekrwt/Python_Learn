#include <string>
#include <algorithm>

namespace log_line {

std::string message(std::string line) {
    return line.substr(line.find(": ") + 2);
}
 
std::string log_level(std::string line) {
    size_t colon = line.find(':');
    std::string key = line.substr(1,colon-2);
    std::transform(key.begin(), key.end(), key.begin(), ::toupper);
    return key;
}

std::string reformat(std::string line) {
    return message(line) + " (" + log_level(line) + ")";
}

}  // namespace log_line