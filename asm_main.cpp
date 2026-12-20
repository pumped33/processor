#include "assembler.cpp"

int main(int argc, const char* argv[]) {

    if (argc == 2) {
        file_info_t file_info = {};
        assembling(&file_info, argv[1]);
        return 0;
    }
    else {
        return 1;
    }
}