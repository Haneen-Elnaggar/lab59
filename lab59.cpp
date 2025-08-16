#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int num;
    vector<int>vec;

    for (int i = 0;i < 5;++i) {
        cout << "please enter an integer : ";
        cin >> num;
        vec.push_back(num);
    }

    cout << "size : " << vec.size() << "  and capacity : " << vec.capacity() << endl;

    for (int element : vec) {
        cout << element << " ";
    }
    
    vec.pop_back();
    vec.pop_back();

    cout << endl << "the first element in vector : " << vec.front() << endl;
    cout << "the last element in vector : " << vec.back() << endl;

    cout << "size : " << vec.size() << "  and capacity : " << vec.capacity() << endl;
}
