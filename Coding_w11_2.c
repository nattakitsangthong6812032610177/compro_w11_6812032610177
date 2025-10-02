#include <stdio.h>

// ฟังก์ชันสำหรับคำนวณค่าเฉลี่ยของคะแนน 3 วิชา
float average(int a, int b, int c) {
    // คำนวณและคืนค่าผลเฉลี่ย
    return (a + b + c) / 3.0;
}

int main() {
    int math, physics, chemistry;   // ตัวแปรเก็บคะแนนของแต่ละวิชา
    float avg;                      // ตัวแปรเก็บผลเฉลี่ย

    // รับค่าคะแนนจากผู้ใช้
    printf("Enter Math score: ");
    scanf("%d", &math);

    printf("Enter Physics score: ");
    scanf("%d", &physics);

    printf("Enter Chemistry score: ");
    scanf("%d", &chemistry);

    // เรียกใช้ฟังก์ชัน average เพื่อคำนวณค่าเฉลี่ย
    avg = average(math, physics, chemistry);

    // แสดงผลลัพธ์
    printf("\nMath = %d\n", math);
    printf("Physics = %d\n", physics);
    printf("Chemistry = %d\n", chemistry);
    printf("Average = %.2f\n", avg);

    return 0;
}
