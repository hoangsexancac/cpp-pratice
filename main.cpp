#include <iostream>
#include <vector>
using namespace std;

int findMax(vector<int>& a,int l,int r) {
    if(l==r) return a[l];
   int mid=l + (r - l) / 2;
   int left=findMax(a,l,mid);
   int right=findMax(a,mid+1,r);
   return max(left,right);
}

int main() {
    vector<int>a;
    int n;
    cin>>n;
    cout<<"\n";
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        a.push_back(x);
    }
    cout << "Max value: " << findMax(a,0,a.size()-1) << endl;
}