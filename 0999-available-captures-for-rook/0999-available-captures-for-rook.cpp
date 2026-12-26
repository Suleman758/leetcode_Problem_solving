class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {

        int row, col;
        int count = 0;

        // Find the rook
        for(int i = 0; i < 8; i++) {
            for(int j = 0; j < 8; j++) {
                if(board[i][j] == 'R') {
                    row = i;
                    col = j;
                }
            }
        }

        // Four directions
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for(int i = 0; i < 4; i++) {

            int x = row + dx[i];
            int y = col + dy[i];

            while(x >= 0 && x < 8 && y >= 0 && y < 8) {

                if(board[x][y] == 'B')
                    break;

                if(board[x][y] == 'p') {
                    count++;
                    break;
                }

                x += dx[i];
                y += dy[i];
            }
        }

        return count;
    }
};