#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    int dx[4]={1,-1,-1,1};
    int dy[4]={1,1,-1,-1};
    while(t--){
        int a,b;
        cin>>a>>b;
        int xk,yk;
        cin>>xk>>yk;
        int xq,yq;
        cin>>xq>>yq;
        set<pair<long long ,long long>>stq,stk;
        for(int i=0;i<4;i++){//4
            stq.insert({xq+dx[i]*a,yq+dy[i]*b});//log2(8)
            stq.insert({xq+dx[i]*b,yq+dy[i]*a});
            stk.insert({xk+dx[i]*a,yk+dy[i]*b});
            stk.insert({xk+dx[i]*b,yk+dy[i]*a});
        }
        int ans=0;
        for(auto it:stq){
            if(stk.find(it)!=stk.end()){//log2(8)
                ans++;
            }
        }
        cout<<ans<<endl;
    }//tc O(8log2(8))=O(24)
    //sc O(8)
    }