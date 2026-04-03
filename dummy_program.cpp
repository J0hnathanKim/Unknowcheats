#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <Windows.h>
#include <cstdio>

using namespace std;

void printMemory() {
    int varInt = 123456;
    string varString = "DefaultString";
    char arrChar[128] = "Long char array right there ->";

    int* ptr2int = &varInt;
    int** ptr2ptr = &ptr2int;
    int*** ptr2ptr2 = &ptr2ptr;

    DWORD pid = GetCurrentProcessId();

    printf("Process ID: %lu\n\n", pid);

    printf("varInt      (%p) = %d\n", (void*)&varInt, varInt);
    printf("varString   (%p) = %s\n", (void*)&varString, varString.c_str());
    printf("arrChar[128](%p) = %s\n\n", (void*)arrChar, arrChar);

    printf("ptr2int     (%p) = %p\n", (void*)&ptr2int, (void*)ptr2int);
    printf("ptr2ptr     (%p) = %p\n", (void*)&ptr2ptr, (void*)ptr2ptr);
    printf("ptr2ptr2    (%p) = %p\n\n", (void*)&ptr2ptr2, (void*)ptr2ptr2);
}

int main() {
    while (true) {
        printMemory();

        printf("Press ENTER to print again.\n\n");

        getchar();

        printf("------------------------------------------------------------\n\n");
    }

    return 0;
}
