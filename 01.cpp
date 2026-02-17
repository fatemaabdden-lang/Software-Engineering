#include<iostream>
using namespace std;

int main(){
    int sum = 0;
    string a;
    cin >> a;
    int n = a.length();
    bool flag;

    for(int i = 0; i < n - 1; i += 2){
        flag = 0;
        for(int j = 0; j < n - i - 1; j += 2){
            if(a[j] > a[j + 2]){
                swap(a[j], a[j + 2]);
                flag = 1;
            }
        }
        if(flag == 0)
            break;
    }

    for(int i = 0; i < n; i++){
        cout << a[i];
        sum += a[i] - '0';
    }

    cout << sum;
}

