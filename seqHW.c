#include <stdio.h>

int main(void) {
    int x,y;
    int number;
    printf("Enter number one: ");
    scanf("%d", &x);
    printf("Enter number two: ");
    scanf("%d", &y);
    for (number = x; number <= y; number++){
        printf("%d\n", number);
    }

    printf("\n");  
    int a,b;
    printf("Enter number one: ");
    scanf("%d", &a);
    printf("Enter number two: ");
    scanf("%d", &b);
    for (number = a; number >= b; number--)
    {
        printf("%d\n", number);
    }

    return 0;
}