#include <stdio.h>
#include "calculate.h"

typedef struct 
{
    char num[1024];
    int len;
}bignum;

bignum num1,num2;

int main(){
    int mode = 0;
    printf("entry your need mode");
    scanf("%d", &mode);
    printf("entry A and B");
    scanf("%s", &num1.num);
    scanf("%s", &num2.num);
    char out[1024]={0};
    switch (mode){
        case 1:
        bignum_add(num1, num2, out);
        break;
        case 2:
        bignum_minus(num1, num2, out);
        break;
        case 3:
        bignum_multiply(num1, num2, out);
        break;
        case 4:
        bignum_divide(num1, num2, out);
        break;
        default:
        return 0;
    }
    printf("%s", out);

    return 0;
}