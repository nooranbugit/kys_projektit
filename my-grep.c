#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>

int main(int argc, char *argv[]) {
    char *aRivi = NULL;
    size_t len = 0;
    ssize_t nread;
    FILE *Tiedosto = NULL;

    if (argc == 1) {
        printf("my-grep: searchterm [file ...]\n");
        exit(0);
    }

    if (argc == 2) {
        if ((nread = getline(&aRivi, &len, stdin)) != -1) {
            if (strstr(aRivi, argv[1]) != NULL) {
                printf("%s", aRivi);
            }
        }
        exit(0);
    }

    for (int i = 2; i < argc; i++) {
        if ((Tiedosto = fopen(argv[i], "r")) == NULL) {
            perror("my-grep: cannot open file\n");
            exit(1);
        }

        while ((nread = getline(&aRivi, &len, Tiedosto)) != -1) {
            if (strstr(aRivi, argv[1]) != NULL) {
                printf("%s", aRivi);
            }
        }

        fclose(Tiedosto);
    }

return 0; }
