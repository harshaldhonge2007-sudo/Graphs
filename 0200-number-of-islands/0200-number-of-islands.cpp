class Solution {
public:

    void dfs(int r, int c, vector<vector<char>>& grid) {

        int rows = grid.size();
        int cols = grid[0].size();

        // Boundary and water check
        if(r < 0 || c < 0 || r >= rows || c >= cols ||
           grid[r][c] == '0') {
            return;
        }

        // Mark as visited
        grid[r][c] = '0';

        // Check all 4 directions
        dfs(r-1, c, grid);
        dfs(r+1, c, grid);
        dfs(r, c-1, grid);
        dfs(r, c+1, grid);
    }

    int numIslands(vector<vector<char>>& grid) {

        if(grid.empty()) return 0;

        int rows = grid.size();
        int cols = grid[0].size();
        int count = 0;

        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {

                if(grid[i][j] == '1') {
                    count++;
                    dfs(i, j, grid);
                }
            }
        }

        return count;
    }
};