#include <iostream>
#include <string>
using namespace std;

// ==================== Завдання 1 ====================

class Student {
protected:
    string name;
    int age;
    string university;
    double averageMark;

public:
    Student(string n, int a, string u, double mark)
        : name(n), age(a), university(u), averageMark(mark) {
    }

    void showStudent() {
        cout << "Ім'я: " << name << endl;
        cout << "Вік: " << age << endl;
        cout << "Університет: " << university << endl;
        cout << "Середній бал: " << averageMark << endl;
    }
};

class Aspirant : public Student {
private:
    string thesisTopic;

public:
    Aspirant(string n, int a, string u, double mark, string topic)
        : Student(n, a, u, mark), thesisTopic(topic) {
    }

    void showAspirant() {
        showStudent();
        cout << "Тема кандидатської роботи: " << thesisTopic << endl;
    }
};

// ==================== Завдання 2 ====================

class Passport {
protected:
    string fullName;
    string birthDate;
    string passportNumber;

public:
    Passport(string name, string date, string number)
        : fullName(name), birthDate(date), passportNumber(number) {
    }

    void showPassport() {
        cout << "ПІБ: " << fullName << endl;
        cout << "Дата народження: " << birthDate << endl;
        cout << "Номер паспорта: " << passportNumber << endl;
    }
};

class ForeignPassport : public Passport {
private:
    string foreignPassportNumber;
    string visaInfo;

public:
    ForeignPassport(string name, string date, string number,
        string foreignNumber, string visa)
        : Passport(name, date, number),
        foreignPassportNumber(foreignNumber),
        visaInfo(visa) {
    }

    void showForeignPassport() {
        showPassport();
        cout << "Номер закордонного паспорта: "
            << foreignPassportNumber << endl;
        cout << "Візи: " << visaInfo << endl;
    }
};

int main() {

    cout << "===== СТУДЕНТ =====" << endl;
    Student st("Іван Петренко", 20, "ЛНУ", 4.5);
    st.showStudent();

    cout << "\n===== АСПІРАНТ =====" << endl;
    Aspirant asp("Олег Коваль", 24, "ЛНУ", 4.8, "Штучний інтелект");
    asp.showAspirant();

    cout << "\n===== ПАСПОРТ =====" << endl;
    Passport p("Іван Петренко", "12.05.2000", "МК123456");
    p.showPassport();

    cout << "\n===== ЗАКОРДОННИЙ ПАСПОРТ =====" << endl;
    ForeignPassport fp(
        "Іван Петренко",
        "12.05.2000",
        "МК123456",
        "ER987654",
        "Польща, Німеччина"
    );
    fp.showForeignPassport();

    return 0;
}