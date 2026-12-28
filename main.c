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
    char out[1024];
    switch (mode){
        case 1:
        break;
        case 2:
        break;
        case 3:
        break;
        case 4:
        break;
        default:
        return 0;
    }
    printf("%s", out);

    return 0;
}