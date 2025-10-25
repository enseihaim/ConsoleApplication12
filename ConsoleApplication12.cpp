#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Vecto {
public:
    vector<int> v;

    Vecto(const vector<int>& data) : v(data) {}

    int Min() {
        return *min_element(v.begin(), v.end());
    }
    int Max() {
        return *max_element(v.begin(), v.end());
    }

    
    void sortup() {
        sort(v.begin(), v.end(), [](int a, int b) { return a < b; });
    }

    
    void sortdown() {
        sort(v.begin(), v.end(), [](int a, int b) { return a > b; });
    }

    void print() {
        for (int x : v) cout << x << " ";
        cout << endl;
    }
};

int main() {
    Vecto vp({ 5, 3, 8, 1, 3, 9 });

    cout << "Початковий: ";
    vp.print();

    cout << "Min: " << vp.Min() << endl;
    cout << "Max: " << vp.Max() << endl;

    vp.sortup();
    cout << "Sort Asc: ";
    vp.print();

    vp.sortdown();
    cout << "Sort Desc: ";
    vp.print();
}