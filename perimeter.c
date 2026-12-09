#include <stdio.h>

int main(void)
{
    int L, W;

    printf("What is the length of the rectangle? ");
    scanf("%d", &L);
    printf("What is the width of the rectangle? ");
    scanf("%d", &W);

    int perimeter = 2 * (L + W);

    printf("Perimeter of the rectangle = %d", perimeter);
}