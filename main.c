#include <stdio.h>
#include <stdlib.h>

int main() {
    int value = 0;
    int i = 0;
    int* p = NULL;

    printf("Numerin: ");
    scanf("%d", &value);

    p = (int*)malloc(sizeof(int));

    if (p == NULL) {
        printf("Error\n");
    } else {
        *p = value;

        free(p);
        p = NULL;

    }

    return 0;
}