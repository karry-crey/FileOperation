#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//int main() {
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	//read file
//	else {
//		printf("open file successfully");
//	}
//	
//	//close file
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//int main() {
//	FILE* pf = fopen("test.txt", "w");
//	if (pf == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	//write file
//	//fputc('a', pf);
//	//fputc('a', pf);
//	//fputc('a', pf);
//
//	for (char ch = 'a'; ch <= 'z'; ch++) {
//		fputc(ch, pf);
//	}
//
//	//close file
//	fclose(pf);
//	pf = NULL;
//
//
//	return 0;
//}

//int main() {
//	for (char ch = 'a'; ch <= 'z'; ch++) {
//		fputc(ch, stdout);
//	}
//	return 0;
//}

//int main() {
//	FILE* pf = fopen("test.txt", "r");
//	if (pf == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	//read file
//	int ch = fgetc(pf);
//	printf("%c\n", ch);
//	ch = fgetc(pf);
//	printf("%c\n", ch);
//	ch = fgetc(pf);
//	printf("%c\n", ch);
//
//	int ch = 0;
//	while ((ch = fgetc(pf)) != EOF) {
//		printf("%c", ch);
//	}
//	
//
//	fclose(pf);
//	pf = NULL;
//	return 0;
//}

//int main() {
//	int ch = 0;
//	while ((ch = fgetc(stdin)) != EOF) {
//		printf("%c", ch);
//	}
//	return 0;
//}

//int main() {
//	FILE* fp = fopen("test.txt", "r");
//	if (fp == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 10; i++) {
//		int c = fgetc(fp);
//		if (c == EOF) {
//			if (feof(fp))
//				printf("reached end of file\n");
//			else if (ferror(fp)) 
//				printf("read error occurred\n");
//		}
//		else {
//			fputc(c, stdout);
//		}
//	}
//	return 0;
//}

//int main() {
//	FILE* fp = fopen("test.txt", "r");
//	if (fp == NULL){
//		perror("fopen");
//		return 1;
//	}
//	//read file
//	char arr[20] = "---------";
//	//fgets(arr, 5, fp);//abcd\0
//	while (fgets(arr, 20, fp) != NULL) {
//		printf("%s", arr);
//	}
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

struct Stu {
	char name[20];
	int age;
	float score;
};

//int main() {
//	struct Stu s = { "xiaoming", 20 ,95.50};
//	FILE* fp = fopen("test.txt", "w");
//	if (fp == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	fprintf(fp, "name:%s age:%d score:%.2f", s.name, s.age, s.score);
//
//	return 0;
//}
//int main() {
//	struct Stu s = { 0 };
//	FILE* fp = fopen("test.txt", "r");
//	if (fp == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	fscanf(fp, "name:%s age:%d score:%f", s.name, &(s.age), &(s.score));
//	fprintf(stdout, "name:%s age:%d score:%.2f", s.name, s.age, s.score);
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

//int main() {
//	//struct Stu s = { "xaioming",20,95.5 };
//	//char arr[30] = { 0 };
//	//sprintf(arr, "%s %d %.2f", s.name, s.age, s.score);
//	//printf("%s\n", arr);
//	int num = 12345;
//	char str_num[10] = { 0 };
//	sprintf(str_num, "%d", num);
//	printf("%s\n", str_num);
//
//	return 0;
//}

//int main() {
//	struct Stu s = { "xaioming",20,95.5 };
//	char arr[30] = { 0 };
//	sprintf(arr, "%s %d %.2f", s.name, s.age, s.score);
//	printf("%s\n", arr);
//
//	struct Stu t = { 0 };
//	sscanf(arr, "%s %d %f", t.name, &(t.age), &(t.score));
//	fprintf(stdout, "%s %d %.2f", t.name, t.age, t.score);
//	return 0;
//}

//write file
//int main() {
//	struct Stu s = { "xaioming",20,95.5 };
//	FILE* fp = fopen("test.txt", "wb");
//	if (fp == NULL) {
//		perror("fopen");
//		return 1;
//	}
//	//fwrite(&s, sizeof(struct Stu), 1, fp);
//	fread(&s, sizeof(struct Stu), 1, fp);
//	printf("%s %d %.2f", s.name, s.age, s.score);
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

//int main() {
//	FILE* fp = fopen("test.txt", "r");
//	if (fp == NULL) {
//		perror("fopem");
//		return 1;
//	}
//	int i = 0;
//	int c = fgetc(fp);
//	fputc(c, stdout);
//	//fseek(fp, 5, SEEK_SET);
//	//fseek(fp, 4, SEEK_CUR);
//	fseek(fp, -4, SEEK_END);
//	c = fgetc(fp);
//	fputc(c,stdout);
//	//c = fgetc(fp);
//	//fputc(c, stdout);
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

//int main() {
//	FILE* fp = fopen("test.txt", "r");
//	if (fp == NULL) {
//		perror("fopem");
//		return 1;
//	}
//	int i = 0;
//	int c = fgetc(fp);
//	fputc(c, stdout);
//
//	int pos = ftell(fp);
//
//	fseek(fp, 4, SEEK_CUR);
//	c = fgetc(fp);
//	fputc(c, stdout);
//	fseek(fp, pos, SEEK_SET);
//	c = fgetc(fp);
//	fputc(c, stdout);
//
//
//	rewind(fp);
//	c = fgetc(fp);
//	fputc(c, stdout);
//	//c = fgetc(fp);
//	//fputc(c, stdout);
//	fclose(fp);
//	fp = NULL;
//	return 0;
//}

//fflush

int main() {
	FILE* fp = fopen("test.txt", "w+");
	if (fp == NULL) {
		perror("fopen for w+");
		return 1;
	}
	fputs("abcdefghi", fp);
	fflush(fp);
	fseek(fp, 1, SEEK_SET);
	int ch = fgetc(fp);
	printf("%c\n", ch);
	fseek(fp, -1, SEEK_CUR);
	//After reading one character,the file pointer points to c,
	// need to rewind one char from current position
	fputs("hello", fp);
	fclose(fp);
	fp = NULL;
	return 0;
}









