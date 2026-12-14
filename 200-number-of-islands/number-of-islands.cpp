class Solution {
public:
    void dfs(vector<vector<char>>&grid,vector<vector<int>>&vis,int row,int col){
      if(vis[row][col] == 1){
        return;
      }
      vis[row][col] = 1;
      int n = grid.size();
      int m = grid[0].size();
      int drow[] = {-1,0,1,0};
      int dcol[] = {0,-1,0,1};
      for(int i = 0;i<4;i++){
        int nrow = drow[i] + row;
        int ncol = dcol[i] + col;
        if(nrow >= 0 && ncol >= 0 && nrow < n && ncol < m && vis[nrow][ncol] == 0 && grid[nrow][ncol] == '1'){
            dfs(grid,vis,nrow,ncol);
        }
      }
      return;
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count = 0;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j] == '1' && vis[i][j] == 0){
                    count++;
                    dfs(grid,vis,i,j);
                }
            }
        }
        return count;
    }
};