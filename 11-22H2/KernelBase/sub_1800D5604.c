/*
 * XREFs of sub_1800D5604 @ 0x1800D5604
 * Callers:
 *     sub_1800D8A00 @ 0x1800D8A00 (sub_1800D8A00.c)
 *     sub_1800E077C @ 0x1800E077C (sub_1800E077C.c)
 * Callees:
 *     sub_1800E5064 @ 0x1800E5064 (sub_1800E5064.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E56C4 @ 0x1800E56C4 (sub_1800E56C4.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

char *__fastcall sub_1800D5604(const void **a1, _BYTE *a2, _DWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r14
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  char *v12; // rsi
  char *v13; // r14
  void *v14; // rcx
  _BYTE *v15; // r8
  _BYTE *v16; // rdx
  size_t v17; // r8

  v3 = 0x3FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (_BYTE *)*a1) >> 2;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v7 == 0x3FFFFFFFFFFFFFFFLL )
    sub_1800E53CC();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v11 = v10 >> 1;
  if ( v10 <= 0x3FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  v12 = (char *)sub_1800E56C4(v10, v3);
  v13 = &v12[4 * v5];
  *(_DWORD *)v13 = *a3;
  v14 = v12;
  v15 = a1[1];
  v16 = *a1;
  if ( a2 == v15 )
  {
    v17 = v15 - v16;
  }
  else
  {
    memmove(v12, v16, a2 - (_BYTE *)*a1);
    v14 = v13 + 4;
    v17 = (_BYTE *)a1[1] - a2;
    v16 = a2;
  }
  memmove(v14, v16, v17);
  sub_1800E5064(a1, v12, v9, v3);
  return v13;
}
