#include <stdio.h>


int main() {
    int point;
    printf("Enter your point pls:");
    scanf("%d", &point);
    if (point >= 85 && point <=100) {
        printf("A");
    } else if (point >= 70 && point < 85) {
        printf("B");
    } else if (point >= 50 && point < 70) {
        printf("C");
    } else {
        printf("D");
    }
    return 0;
}