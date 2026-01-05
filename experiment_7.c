#include <stdio.h>

int main() {
    int a, b, priyanka;

    printf("Enter number a: ");
    scanf("%d", &a);
    printf("Enter number b: ");
    scanf("%d", &b);
    
   priyanka = a;
    a = b;
    b = priyanka;

    printf("After swapping the number:\n");
    printf("a = %d\n",a);
    printf("b = %d",b);

    return 0;
}