#include <stdio.h>

int add_even_number(int even_value);

int main(void)
{
    int limit_count = 0;
    int current_sum = 0;

    if (scanf("%d", &limit_count) != 1)
    {
        return 1;
    }

    if (limit_count < 1 || limit_count > 10)
    {
        printf("NG");
        return 0;
    }

    for (int step_index = 1; step_index <= limit_count; step_index++)
    {
        current_sum = add_even_number(step_index * 2);
    }

    printf("%d", current_sum);
    return 0;
}

int add_even_number(int even_value)
{
    /* static変数は関数が終わっても値が消えず、次の呼び出しに引き継がれる */
    static int accumulated_even = 0;

    /* 受け取った偶数を累積変数に足し込んで、これまでの合計を返す */
    accumulated_even += even_value;
    return accumulated_even;
}
