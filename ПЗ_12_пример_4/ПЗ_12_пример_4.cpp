// ПЗ_12_пример_4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

class engine
{
protected:
    int power;
    int weight;
    int price;
public:
    engine() : power(0), weight(0), price() {}
    engine(int P, int w, int p) : power(P), weight(w), price(p) {}
};

class electroEngine : public engine
{
    int tension;
public:
    electroEngine() : engine(), tension(0) {}
    electroEngine(int P, int w, int p, int t) : engine(P, w, p), tension(t) {}
    void print_info_eE()
    {
        if (price < 80)
        {
            cout << "Info about electro engine:\n";
            cout << "power: " << power;
            cout << "\nweight: " << weight;
            cout << "\nprice: " << price;
            cout << "\nelectric tension: " << tension << endl;
        }
    }
};

class fireEngine : public engine
{
    int fuel_mark;
public:
    fireEngine() : engine(), fuel_mark(0) {}
    fireEngine(int P, int w, int p, int f) : engine(P, w, p), fuel_mark(f) {}
    void print_info_fE()
    {
        if (price < 80)
        {
            cout << "Info about internal combustion engine:\n";
            cout << "power: " << power;
            cout << "\nweight: " << weight;
            cout << "\nprice: " << price;
            cout << "\nfuel mark: " << fuel_mark << endl;;
        }
    }
};

int main()
{
    electroEngine a(2000, 3000, 70, 380);
    fireEngine b(3500, 2000, 65, 92);
    electroEngine c(5000, 4000, 90, 380);
    a.print_info_eE();
    b.print_info_fE();
    c.print_info_eE();
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
