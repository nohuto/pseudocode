/*
 * XREFs of sub_1800D5330 @ 0x1800D5330
 * Callers:
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_1800E4F48 @ 0x1800E4F48 (sub_1800E4F48.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

char *__fastcall sub_1800D5330(const void **a1, _BYTE *a2, char *a3)
{
  signed __int64 v3; // r15
  SIZE_T v4; // rbx
  signed __int64 v5; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rax
  char *v13; // r15
  char *v14; // rsi
  void *v15; // rcx
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8

  v3 = a2 - (_BYTE *)*a1;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  v5 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    sub_1800E53CC();
  v9 = v5 + 1;
  v10 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v5 + 1;
  }
  v12 = (char *)sub_1800E770C(v4);
  v13 = &v12[v3];
  v14 = v12;
  *v13 = *a3;
  v15 = v12;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove(v12, v17, a2 - (_BYTE *)*a1);
    v15 = v13 + 1;
    v18 = (_BYTE *)a1[1] - a2;
    v17 = a2;
  }
  memmove(v15, v17, v18);
  sub_1800E4F48(a1, v14, v9, v4);
  return v13;
}
