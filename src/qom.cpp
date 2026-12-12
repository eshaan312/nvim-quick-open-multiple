#include <cstdlib>
#include <format>
#include <string>

int main(int argc, char **argv) {
  std::string cmd = "nvim ";
  std::string arg;
  int order = 0;

  if (argc > 1) {
    arg = argv[1];
    cmd += arg + " ";
  }

  for (int i = 2; i < argc; i++) {
    arg = argv[i];

    if (arg.starts_with("-")) {
      cmd += arg + " ";
      order = !order;
    } else if (i % 2 == order) {
      cmd += std::format("-c \"vsp {}\" ", arg);
      cmd += "-c \"wincmd x\" ";
      cmd += "-c \"wincmd l\" ";
    } else {
      cmd += std::format("-c \"sp {}\" ", arg);
      cmd += "-c \"wincmd x\" ";
      cmd += "-c \"wincmd j\" ";
    }
  }

  return std::system(cmd.c_str());
}
