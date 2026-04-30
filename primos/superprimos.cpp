#include <bits/stdc++.h>
using namespace std;
void criba(int b, vector<bool>& primos){
    primos[0] = primos[1] = false;
    for(int i = 2; i <= b; i++){
        if(primos[i] && (long long)i * i <= b ){
            for(int j = i * i; j <= b; j+=i){
                primos[j] = false;
            }
        }
    }
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int a;
    int b;
    cin >> a >> b;
    vector<bool> primes(b+1,true);
    vector<int> primosenrango;
    primosenrango.push_back(0);
    criba(b,primes);
    for(int i = 2; i <= b; i++){
        if(primes[i]){
            primosenrango.push_back(i);
        }
    }
    int contador = 0;
    for(int i = 1; i < primosenrango.size(); i++){
        if(primes[i] && primosenrango[i] >= a){
            contador++;
        }
    }
    cout << contador << endl;
    return 0;
}