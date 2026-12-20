#include <stdio.h>

int main() {
    int n, score, max_score = -1;
    double sum = 0.0;
    int countA = 0, countB = 0, countC = 0, countD = 0, countF = 0;

    printf("請輸入學生人數：");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        do {
            printf("請輸入第 %d 位學生的分數：", i);
            scanf("%d", &score);
            if (score < 0 || score > 100) {
                printf("分數必須介於 0 到 100，請重新輸入\n");
            }
        } while (score < 0 || score > 100);

        sum += score;
        if (score > max_score) {
            max_score = score;
        }

        if (score >= 90) {
            printf("第 %d 位學生的等第是 A\n", i);
            countA++;
        } else if (score >= 80) {
            printf("第 %d 位學生的等第是 B\n", i);
            countB++;
        } else if (score >= 70) {
            printf("第 %d 位學生的等第是 C\n", i);
            countC++;
        } else if (score >= 60) {
            printf("第 %d 位學生的等第是 D\n", i);
            countD++;
        } else {
            printf("第 %d 位學生的等第是 F\n", i);
            countF++;
        }
    }

    if (n > 0) {
        printf("\n平均分數：%.2f\n", sum / n);
        printf("最高分：%d\n", max_score);
        printf("A:%d人 B:%d人 C:%d人 D:%d人 F:%d人\n", countA, countB, countC, countD, countF);
    }
    return 0;
}