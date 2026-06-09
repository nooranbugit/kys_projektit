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
        exit(0);
    }

    for (int i = 1; i < argc; i++) {
        if ((Tiedosto = fopen(argv[i], "r")) == NULL) {
            perror("my-cat: cannot open file\n");
            exit(1);
        }

        while ((nread = getline(&aRivi, &len, Tiedosto)) != -1) {
            printf("%s", aRivi);
        }

        printf("\n");
        fclose(Tiedosto);
    }

return 0; }