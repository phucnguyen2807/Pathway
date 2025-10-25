#include <stdio.h>
#include <String.h>



int main () { 
    float fnum;
    float snum;
    printf("Enter the first number:");
    scanf("%f",&fnum);
    fflush(stdin);
    printf("Enter the second number: ");
    scanf("%f", &snum);
    printf("\n The sum is: %f", fnum + snum);
    printf("\n The difference is: %f", fnum - snum);
    printf("\n The product is: %f", fnum * snum);
    printf("\n The quotient is: %f", fnum / snum);
    int x = (fnum > 0) && (snum > fnum);
    printf("\n X value is: %d", x);

    return 0;
}
    

    
