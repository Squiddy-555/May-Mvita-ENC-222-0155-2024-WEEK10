//practical 10
#include <string>
using namespace std;

class Employee {
protected:
    string firstName, initial, lastName;

public:
    Employee(string f, string i, string l)
        : firstName(f), initial(i), lastName(l) {}

    virtual double earnings() =0;
    virtual ~Employee() {}
};
