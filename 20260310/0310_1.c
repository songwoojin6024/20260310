#include<stdio.h>
int main()
{
    int n;
    n = ~0;    // 비트 반전
    if (n == -1) // ~n=-(n+1) 2의 보수
    {
        printf("2의 보수입니다\n");
    }
    else
    {
        printf("1의 보수입니다\n");
    }
    return 0;

}