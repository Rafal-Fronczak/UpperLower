#include <iostream>
#include <cstring>
#include <string>

void toUpper(char *text) {
    while (*text) {
        if ('a' <= *text && *text <= 'z') {
            *text += ('A' - 'a');
        }
        text++;
    }
}
void toLower(char *text) {
    while (*text) {
        if ('A' <= *text && *text <= 'Z') {
            *text += ('a' - 'A');
        }
        text++;
    }
}

void usage(char *programName) {
    // printf("Usage: %s number1 operation number2\n", programName);
    printf("Available operations:\n");
    printf("\ttoUpper\n");
    printf("\ttoLower\n");
    printf("\tCount\n");
    printf("\n");
}

int main(int argc, char* argv[]) {
    usage(argv[0]);
    int size = 0;
    if (!strcmp("toUpper", argv[1])) {
        printf("toUpper: ");

        for (int i = 2; i < argc; i++) {
            toUpper(argv[i]);
            printf("%s ",argv[i]);
        }
        return 0;
    }
    if (!strcmp("toLower", argv[1])) {
        printf("toLower: ");
        for (int i = 2; i < argc; i++) {
            toLower(argv[i]);
            printf("%s ",argv[i]);
        }
    }

    if (!strcmp("Count", argv[1])) {
        for (int i = 2; i < argc; i++) {
            while (*argv[i]) {
                size++;
                argv[i]++;
            }
        }
        printf("Count: %d",size);
        return 0;
    }
    return 0;
}

