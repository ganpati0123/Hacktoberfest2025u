#include <bits/stdc++.h>
using namespace std;

vector<int> mergeArr(vector<int>&a,vector<int>&b){
    vector<int>res;
    int i=0,j=0;
    while(i<a.size()&&j<b.size()){
        if(a[i]<b[j]) res.push_back(a[i++]);
        else res.push_back(b[j++]);
    }
    while(i<a.size()) res.push_back(a[i++]);
    while(j<b.size()) res.push_back(b[j++]);
    return res;
}

int main(){
    vector<int>a={1,3,5},b={2,4,6};
    auto r=mergeArr(a,b);
    for(int x:r) cout<<x<<" ";
}
