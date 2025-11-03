#include <stdio.h>
int main(){
    int n, count = 0, sum = 0, prod = 1, digit;
    scanf("%d", &n);

    while(n != 0){
        digit = n % 10;
        count++;
        sum += digit;
        prod *= digit;
        n /= 10;
    }

    printf("Count = %d\n", count);
    printf("Sum = %d\n", sum);
    printf("Product = %d", prod);
    return 0;
}