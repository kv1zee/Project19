#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Payment {
private:
    string fio;  
    double salary;   
    int yearStart;       
    double bonusPercent;  
    int workedDays;     
    int monthDays;        

    double accrued;         
    double withheld;        
    double incomeTax;       

public:
    Payment(string fio, double salary, int yearStart,
        double bonusPercent, int workedDays, int monthDays) {
    }

    int getExperience(int currentYear) const {
        return currentYear - yearStart;
    }

    double calcAccrued() {
        double perDay = salary / monthDays;
        double base = perDay * workedDays;
        double bonus = base * (bonusPercent / 100.0);
        accrued = base + bonus;
        return accrued;
    }

    double calcFinalPayment() {
        return accrued - withheld;
    }

    void printPayment(int currentYear) {
        calcAccrued();

        cout << fixed << setprecision(2);
        cout << "ФИО: " << fio << "\n";
        cout << "Оклад: " << salary << "\n";
        cout << "Стаж: " << getExperience(currentYear) << " лет\n";
        cout << "Начислено: " << accrued << "\n";
        cout << "Удержано: " << withheld << "\n";
        cout << "К выдаче: " << calcFinalPayment() << "\n";
    }
};

int main() {

}
