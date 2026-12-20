#include "processor.cpp"

int main(int argc, const char* argv[]) {

    if (argc == 2) {
        processor_stack_t processor_stack = {};
        execute_commands(&processor_stack, argv[1]);
        
        return 0;
    }
    return 1;
}