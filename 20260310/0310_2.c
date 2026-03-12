#include <stdio.h>

int main()
{
    double input;
    int fixed;
    int i;

    printf("입력값: ");
    scanf_s("%lf", &input);

    fixed = (int)(input * 256);   // Q8.8 변환 (2^8 = 256)

    for (i = 15; i >= 0; i--) { // 16비트 출력
        printf("%d", (fixed >> i) & 1);
        if (i == 8) printf(".");
    }

    printf("\n");

    return 0;
}
