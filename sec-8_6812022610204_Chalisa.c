 #include <stdio.h>

int main() {
    printf("number of late books leval (1-10): ");          // จำนวนเล่มที่คืนล่าช้า
    scanf ("%d");

    printf("late days for book %d\n");                  // จำนวนวันล่าช้า
    scanf("%d");

    printf("book type (F , A , R)");                    // ประเภทหนังสือ กำหนดให้ ('F'=นิยาย , 'A'=วิชาการ , 'R'=วรสารอ้างอิง)
    scanf("%s");


    //อัตราค่าปรับพื้นฐาน (ต่อวัน)
    float Academic (char Leval) {
        switch (Leval) {
            case 'F': return 5;
            case 'A': return 10;
            case 'R': return 25;
        }
    }
    //การปรับเงินจาก ยอดรวมค่าปรับพื้นฐาน
    float calculatDeductionRate(char Leval) {
        switch (Leval) {
            case 'F': return 0.10;  // 10%
            case 'A': return 0.15;  // 15%
            case 'R': return 0.25;  // 25%
            default: return 0.0;
        }
    }

    // ฟังก์ชัน calculate
    float calculateNetIncome(float gross ,float deductionRate) {
    return gross * (1 - deductionRate);
    }

    int main() {
        int late days;
        float number[1-10];
        char Total base fine;
        float total base fine, total late days;

        printf("*** OT and Tax Calculator ***\n");

    }
    
    //
     float calculatDeductionRate(char Leval) {
        switch (Leval) {
            case 'F': return 0.10;  // 10%
            case 'A': return 0.15;  // 15%
            case 'R': return 0.25;  // 25%
            default: return 0.0;
        }
    }

    // ฟังก์ชัน calculate
    float calculateNetIncome(float gross ,float deductionRate) {
    return gross * (1 - deductionRate);
    }

    int main() {
        int Total base fine;
        float number[1-10];
        char book type [F, A, R];
        float  final total;

        printf("*** OT and Tax Calculator ***\n");

    }

}