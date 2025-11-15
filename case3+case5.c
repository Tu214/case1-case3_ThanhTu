#include<stdio.h>
//ham tim min max
void findMinMax(float scores[], int numScores) {
    if (numScores == 0) {
        printf("Danh sach diem rong.\n");
        return;
    }
    float min = scores[0];
    float max = scores[0];
    for (int i = 1; i < numScores; i++) {
        if (scores[i] < min) {
            min = scores[i];
        }
        if (scores[i] > max) {
            max = scores[i];
        }
    }
    printf("Diem cao nhat (Max): %.2f\n", max);
    printf("Diem thap nhat (Min): %.2f\n", min);
}

//ham xoa diem
int deleteScore(float scores[], int numScores) {
    if (numScores == 0) {
        printf("Danh sach diem rong. Khong co gi de xoa.\n");
        return 0;
    }

    int position;
    printf("Danh sach diem hien tai:\n");
    for(int i=0; i<numScores; i++) {
        printf("  Vi tri %d: %.2f\n", i + 1, scores[i]);
    }
    printf("Nhap vi tri diem can xoa (tu 1 den %d): ", numScores);
    scanf("%d", &position);

    if (position < 1 || position > numScores) {
        printf("Vi tri khong hop le.\n");
        return 0;
    }

    int index = position - 1; 
    float deletedScore = scores[index];

    for (int i = index; i < numScores - 1; i++) {
        scores[i] = scores[i + 1];
    }

    numScores--; 
    printf("Da xoa diem %.2f tai vi tri %d.", deletedScore, position);
    return numScores;
}

//ham test
int main(){
	float scores[] ={8,10,8.8,9,7};
	int size = sizeof(scores)/sizeof(scores[0]);
    findMinMax(scores,size);
    deleteScore(scores,size);
    return 0;
}
