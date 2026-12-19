#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand((unsigned)time(NULL));
    int num = rand() % 100 + 1;
    int guess, count = 0;
    printf("猜数字游戏（1~100）\n");
    while(1)
    {
        printf("请输入猜测：");
        scanf("%d", &guess);
        count++;
        if (guess > num)
            printf("大了！\n");
        else if (guess < num)
            printf("小了！\n");
        else
        {
            printf("恭喜猜对！一共猜了 %d 次\n", count);
            break;
        }
    }
    return 0;
}
