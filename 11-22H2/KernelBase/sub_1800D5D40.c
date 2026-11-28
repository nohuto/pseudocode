/*
 * XREFs of sub_1800D5D40 @ 0x1800D5D40
 * Callers:
 *     sub_1800D87E0 @ 0x1800D87E0 (sub_1800D87E0.c)
 * Callees:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800E4F10 @ 0x1800E4F10 (sub_1800E4F10.c)
 *     sub_1800E4FA4 @ 0x1800E4FA4 (sub_1800E4FA4.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

void __fastcall sub_1800D5D40(__int64 a1, char *a2, _BYTE *a3, _BYTE *a4)
{
  _BYTE *v4; // rbp
  char *v5; // rdi
  size_t v9; // rsi
  __int64 v10; // r14
  char *v11; // r12
  size_t v12; // r8
  const void *v13; // rdx
  char *v14; // rcx
  size_t v15; // r14
  char *v16; // rdi
  char *v17; // [rsp+78h] [rbp+10h]
  unsigned __int64 v18; // [rsp+80h] [rbp+18h]

  v4 = *(_BYTE **)a1;
  v5 = *(char **)(a1 + 8);
  v9 = a4 - a3;
  if ( a4 != a3 )
  {
    if ( v9 <= *(_QWORD *)(a1 + 16) - (_QWORD)v5 )
    {
      v15 = v5 - a2;
      if ( v9 >= v5 - a2 )
      {
        v16 = &a2[v9];
        memmove(&a2[v9], a2, v15);
        *(_QWORD *)(a1 + 8) = &v16[v15];
      }
      else
      {
        memmove(*(void **)(a1 + 8), &v5[-v9], a4 - a3);
        *(_QWORD *)(a1 + 8) = &v5[v9];
        memmove(&v5[-(v15 - v9)], a2, v15 - v9);
      }
      memmove(a2, a3, v9);
    }
    else
    {
      v10 = v5 - v4;
      if ( v9 > 0x7FFFFFFFFFFFFFFFLL - (v5 - v4) )
        sub_1800E53CC();
      v18 = sub_1800E4F10(a1, v10 + v9);
      v11 = (char *)sub_1800D5268(v18);
      v17 = &v11[a2 - v4];
      memmove(v17, a3, v9);
      if ( v9 == 1 && a2 == v5 )
      {
        v12 = v5 - v4;
        v13 = v4;
        v14 = v11;
      }
      else
      {
        memmove(v11, v4, a2 - v4);
        v14 = &v17[v9];
        v12 = v5 - a2;
        v13 = a2;
      }
      memmove(v14, v13, v12);
      sub_1800E4FA4(a1, v11, v10 + v9, v18);
    }
  }
}
