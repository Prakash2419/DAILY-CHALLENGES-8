#include <stdio.h>
int main(){
    int n, last, prev = 10; // initialize prev to a number greater than any digit
    int flag = 1;
    scanf("%d", &n);

    while(n > 0){
        last = n % 10;
        n /= 10;
        if(last > prev){
            flag = 0;
            break;
        }
        prev = last;
    }

    if(flag)
        printf("Digits are in ascending order");
    else
        printf("Digits are not in ascending order");

    return 0;
}	