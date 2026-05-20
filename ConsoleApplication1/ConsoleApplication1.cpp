#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");

    int dayNumber;

    cout << "Введите номер дня недели (от 1 до 7): ";
    cin >> dayNumber;

    cout << "Название дня: ";

    switch (dayNumber) {
    case 1:
        cout << "Понедельник" << endl;
        break;
    case 2:
        cout << "Вторник" << endl;
        break;
    case 3:
        cout << "Среда" << endl;
        break;
    case 4:
        cout << "Четверг" << endl;
        break;
    case 5:
        cout << "Пятница" << endl;
        break;
    case 6:
        cout << "Суббота" << endl;
        break;
    case 7:
        cout << "Воскресенье" << endl;
        break;
    default:
        cout << "Ошибка! Дня недели с таким номером не существует." << endl;
        break;
    }

    cout << "\nНажмите Enter для выхода...";
    cin.ignore();
    cin.get();

    return 0;
}
