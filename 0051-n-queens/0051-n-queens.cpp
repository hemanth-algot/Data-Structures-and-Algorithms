class Solution {
public:
   bool is_safe(int n,int row,int col,vector<vector<string>>&graph){
    for(int i=0;i<row;i++){
        if(graph[i][col]=="Q")
          return false;
        for(int i=row-1,j=col-1;i>=0&&j>=0;i--,j--){
            if(graph[i][j]=="Q")
              return false;
        }
        for(int i=row-1,j=col+1;i>=0&&j<n;i--,j++){
            if(graph[i][j]=="Q")
              return false;
        }
    }
    return true;
   }
   void solve(int n,int depth,vector<vector<string>>&graph,vector<vector<string>>&k){
    if(depth==n){
        vector<string>ans;
        string res="";
        for(int i=0;i<n;i++){
            res="";
            for(int j=0;j<n;j++){
                res+=graph[i][j];
            }
            ans.push_back(res);
        }
        k.push_back(ans);
    }
    for(int i=0;i<n;i++){
        if(is_safe(n,depth,i,graph)){
            graph[depth][i]="Q";
            solve(n,depth+1,graph,k);
            graph[depth][i]=".";
        }
    }
   }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> graph(n, vector<string>(n, "."));
        vector<vector<string>> k;
        solve(n,0,graph,k);
        return k;
    }
};