#include "reverse_string.h"

namespace reverse_string {

  // TODO: add your solution here

  std::string reverse_string(std::string str) {

    int n = str.length();

    if (n == 0) return str;

    std::string res = "";
    for (int i = n - 1; i >= 0; --i) {
      res += str[i];
    }
    return res;
  }

}  // namespace reverse_string
