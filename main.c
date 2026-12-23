#include <stdio.h>

int main(void)
{

    int n;
    if(scanf("%d", &n) != 1)
    {
        return 0;
    }
    if (n < 0)
    {
        printf("NG");
        return 0;
    }
    long long sum = 0;
    for (int i = 1; i <= n; i += 2)
    {
        sum += i;
    }
    printf("%lld", sum);
    return 0;

}
