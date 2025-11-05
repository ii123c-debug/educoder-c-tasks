#include <stdio.h>

int main() {
    int nums[10];
    int sum = 0, count = 0;
    float avg;

    for (int i = 0; i < 10; i++) {
        scanf("%d", &nums[i]);
        if (nums[i] > 0) {
            sum += nums[i];
            count++;
        }
    }

    avg = (float)sum / count;
    printf("累加和:%d\n", sum);
    printf("平均值:%.1f\n", avg);

    return 0;
}