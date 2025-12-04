#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    char c;
    int N;

    printf("Unesi znak: ");
    scanf(" %c", &c);

    printf("Unesi neparan broj N: ");
    scanf("%d", &N);

    int half = N / 2;

    // gornji dio
    for (int i = 0; i <= half; i++) {
        int chars = 1 + 2 * i;          // 1, 3, 5, ...
        int spaces = half - i;          // centriranje

        for (int s = 0; s < spaces; s++)
            printf(" ");

        for (int k = 0; k < chars; k++)
            printf("%c", c);

        printf("\n");
    }

    // donji dio
    for (int i = half - 1; i >= 0; i--) {
        int chars = 1 + 2 * i;
        int spaces = half - i;

        for (int s = 0; s < spaces; s++)
            printf(" ");

        for (int k = 0; k < chars; k++)
            printf("%c", c);

        printf("\n");
    }

    return 0;
}
