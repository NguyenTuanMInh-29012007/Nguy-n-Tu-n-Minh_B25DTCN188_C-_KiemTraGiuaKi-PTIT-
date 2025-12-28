#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    void input() {
        cout << "Nhap TEN nhan vien: ";
        cin.ignore(1);
        getline(cin, name);

        cout << "Nhap LUONG: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }
};

class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    EmployeeManager() {
        nextId = 3001;
    }

    void addEmployee() {
        cout << "\n----------- THEM NHAN VIEN ------------\n";
        Employee emp(nextId, "", 0);
        emp.input();
        list.push_back(emp);
        nextId++;
        cout << "Them nhan vien thanh cong!\n";
    }

    void showAll() {
        cout << "\n---------- DANH SACH NHAN VIEN -----------\n";
        if (list.empty()) {
            cout << "Danh sach RONG!\n";
            return;
        }

        for (int i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }
    }

    void updateSalaryById() {
        int id;
        cout << "Nhap ID nhan vien can cap nhat: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                float newSalary;
                cout << "Nhap luong MOI: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                cout << "Cap nhat luong thanh cong!\n";
                return;
            }
        }

        cout << "Khong tim thay nhan vien do!\n";
    }

    void deleteById() {
        int id;
        cout << "Nhap ID nhan vien can xoa: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Xoa nhan vien thanh cong!\n";
                return;
            }
        }

        cout << "Khong tim thay nhan vien!\n";
    }

    void menu() {
        int choice;
        do {
        cout << "\n+----------------------------------+\n";
        cout << "|          QUAN LY NHAN VIEN       |\n";
        cout << "+----------------------------------+\n";
        cout << "| 1 | Them MOI nhan vien           |\n";
        cout << "| 2 | Hien thi danh sach           |\n";
        cout << "| 3 | Cap nhat luong nhan vien     |\n";
        cout << "| 4 | Xoa nhan vien theo ID        |\n";
        cout << "| 5 | Thoat MENU                   |\n";
        cout << "+----------------------------------+\n";
            cout << "Lua chon cua ban: ";
            cin >> choice;

            switch (choice) {
                case 1: addEmployee(); break;
                case 2: showAll(); break;
                case 3: updateSalaryById(); break;
                case 4: deleteById(); break;
                case 5: cout << "Cam on ban da su dung dich vu!\n"; break;
                default: cout << "Lua chon khong hop le!\n";
            }
        } while (choice != 5);
    }
};

int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}

