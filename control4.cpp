//1 разложение на сумму натуральных чисел 
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int dp[1000] = {0};
    dp[0] = 1;// пустая сумма — один способ

    for (int i = 1; i <= n; i++) { // добавляем слагаемое i
        for (int s = i; s <= n; s++) {// набираем сумму s
            dp[s] = dp[s] + dp[s - i];
        }
    }

    cout << dp[n] << endl;
    return 0;
}


//25 разложение на сумму квадратов
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int dp[1000] = {0};
    dp[0] = 1;// пустая сумма — один способ

    for (int i = 1; i * i <= n; i++) {// перебираем квадраты
        int sq = i * i;
        for (int s = sq; s <= n; s++) {//набираем сумму s
            dp[s] = dp[s] + dp[s - sq];//колво способов набрать s на сумму квадр
        }
    }

    cout << dp[n] << endl;
    return 0;
}