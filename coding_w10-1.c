#include <stdio.h>

int main() {
    int student_number; // ตัวแปรสำหรับเก็บค่า 
    
    printf("Enter number of students: ");
    scanf("%d", &student_number);                                        // ใช้สำหรับรับค่า
    
    printf("Enter %d student scores (one per line):\n", student_number); // แสดงข้อความแจ้งเตือนให้ผู้ใช้ใส่ค่าคะแนน
        float score[student_number];                                         // สร้างตัวแปร float score โดยกำหนดให้เป็น array เท่ากับค่าตามที่ได้รับ
    float sum = 0;                                                       // สร้างตัวแปร
    
    for(int i=0; i < student_number; i++) {                             // กำหนด for loop โดยให้ int i=0 และให้ทำงานจนกว่า i มีค่าน้อยกว่า student_number หลังจากนั้นจึงเพิ่มค่า i ไป 1
        printf("Score %d: ", i+1);                                      // แสดงข้อความให้ใส่ค่า Score โดยเริ่มต้นที่ 1
        scanf("%f", &score[i]);                                         // รับค่า score โดยตอนแรก i=0 จากนั้นจะเป็นค่าที่ผู้ใช้ใส่และใส่ค่าลงในช่องแต่ละช่องของตัวแปร score
        sum = sum + score[i];                                           // ทำให้ค่า score ที่รับเข้ามาบวกกันเรื่อยๆ ในตัวแปร sum
    }
    
    printf("\nNumber of students = %d\n", student_number);              // แสดงผลลัพธ์จำนวนของนักเรียน
    printf("Average score = %.2f\n", sum / student_number);              // แสดงค่าความเฉลี่ยของคะแนน โดยการนำ sum จากการบวกคะแนนในแต่ละช่องของตัวแปร score
                                                                        // หารกับจำนวนนักเรียนในตัวแปร student_number
    
    return 0;
}
