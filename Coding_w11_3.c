#include <stdio.h>

// ฟังก์ชันสำหรับรับคะแนนนักเรียน 3 คน (3 วิชา)
void inputScores(float arr[3][3]) {
    for (int i = 0; i < 3; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &arr[i][0]);

        printf("Physics: ");
        scanf("%f", &arr[i][1]);

        printf("Chemistry: ");
        scanf("%f", &arr[i][2]);
    }
}

// ฟังก์ชันสำหรับแสดงตารางคะแนน
void printTable(float arr[3][3]) {
    printf("\nScore Table:\n");
    printf("Student\tMath\tPhysics\tChemistry\n");
    for (int i = 0; i < 3; i++) {
        printf("%d\t%.2f\t%.2f\t%.2f\n", i + 1, arr[i][0], arr[i][1], arr[i][2]);
    }
}

// ฟังก์ชันสำหรับคำนวณและแสดงค่าเฉลี่ยแต่ละวิชา
void printAverage(float arr[3][3]) {
    float sumMath = 0, sumPhysics = 0, sumChemistry = 0;

    for (int i = 0; i < 3; i++) {
        sumMath += arr[i][0];
        sumPhysics += arr[i][1];
        sumChemistry += arr[i][2];
    }

    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", sumMath / 3);
    printf("Physics: %.2f\n", sumPhysics / 3);
    printf("Chemistry: %.2f\n", sumChemistry / 3);
}

// ฟังก์ชันหลักของโปรแกรม
int main() {
    float scores[3][3];  // 2D Array สำหรับเก็บคะแนนของนักเรียน 3 คน

    inputScores(scores);     // รับค่าคะแนน
    printTable(scores);      // แสดงตารางคะแนน
    printAverage(scores);    // แสดงค่าเฉลี่ย

    return 0;
}
