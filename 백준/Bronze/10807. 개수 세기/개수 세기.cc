#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n, tmp, v;
    int arr[201] = {0};

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> tmp;
        arr[tmp+100]++;
    }
    cin >> v;

    cout << arr[v+100];

    return 0;
}