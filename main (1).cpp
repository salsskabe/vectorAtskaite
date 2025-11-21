#include<iostream>
#include<vector>
using namespace std;

vector<int> first_three_multiples(int num){
    vector<int> vertibas = {};
    for(int i = 1; i<=3;i++){
                vertibas.push_back(i*num);
    }
    return vertibas;
}

int main()
{
    vector<int> result = first_three_multiples(7);

    for (int i=0; i<=result.size() -1;i++){
        cout<<result[i]<<" ";
   }
}
