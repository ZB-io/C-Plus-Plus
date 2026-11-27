#include <string>
#include <stdio.h>


int main() {
  // std::string result;
  char result[10];
  std::string today = "Nov 22, 2026";
  strncpy(result, &today[4], 2);
  // result[2] = '\0';
  printf("[%s]\n", result);
}


