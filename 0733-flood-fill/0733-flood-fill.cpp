
class Solution {
public:
    void dfs(vector<vector<int>>& image, int r, int c,
             int originalColor, int newColor) {

        int m = image.size();
        int n = image[0].size();

        // 1. Boundary and colour check
        if (r < 0 || c < 0 || r >= m || c >= n ||
            image[r][c] != originalColor) {
            return;
        }

        // 2. Change the colour
        image[r][c] = newColor;

        // 3. Visit all four directions
        dfs(image, r + 1, c, originalColor, newColor);
        dfs(image, r - 1, c, originalColor, newColor);
        dfs(image, r, c + 1, originalColor, newColor);
        dfs(image, r, c - 1, originalColor, newColor);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int originalColor = image[sr][sc];

        // Avoid unnecessary recursion
        if (originalColor == color) {
            return image;
        }

        dfs(image, sr, sc, originalColor, color);

        return image;
    }
};
