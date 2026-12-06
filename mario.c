#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;
    // 获取并验证用户输入（1到8之间）
    do
    {
        height = get_int("Height: ");
    }
    while (height < 1 || height > 8);

    // 打印金字塔
    for (int i = 1; i <= height; i++)
    {
        // 打印左侧空格（高度为1时，i=1，height-i=0，不会打印多余空格）
        for (int j = height - i; j > 0; j--)
        {
            printf(" ");
        }

        // 打印左侧哈希符
        for (int k = 0; k < i; k++)
        {
            printf("#");
        }

        // 打印中间间隔（必须是2个空格）
        printf("  ");

        // 打印右侧哈希符
        for (int k = 0; k < i; k++)
        {
            printf("#");
        }

        // 换行（不在行尾留空格）
        printf("\n");
    }
}
