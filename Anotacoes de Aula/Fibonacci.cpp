#include <bits/stdc++.h>
using namespace std;

vector<int> memo;
int chamadas1 = 0;
int chamadas2 = 0;

int fibonacciNormal(int n){
    chamadas1++;
    if(n <= 1) return n;
    return fibonacciNormal(n-1) + fibonacciNormal(n-2);
}

int fibonacciNovo(int n){
    chamadas2++;
    if(n <= 1) return n;
    if(memo[n] != -1) return memo[n];
    return memo[n] = fibonacciNovo(n-1) + fibonacciNovo(n-2);
}

int main(){
    int n;
    cout << "Escolha um numero que vou calcular o fibbonaci da posicao desse numero de diferentes maneira e vou calcular quantas chamadas foram necessarias ";
    cin >> n;
    memo.assign(n+1, -1);                //estou iniciando o vetor de n+1 posicoes e todas elas com -1
    int primeiro = fibonacciNormal(n);
    int segundo = fibonacciNovo(n);
    cout << "primeiro resultado " << primeiro << " em " << chamadas1 << " chamadas\n";
    cout << "segundo resultado " << segundo << " em " << chamadas2 << " chamadas\n";
    return 0;
}