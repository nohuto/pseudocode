/*
 * XREFs of sub_1800E5944 @ 0x1800E5944
 * Callers:
 *     sub_1800E4838 @ 0x1800E4838 (sub_1800E4838.c)
 *     sub_1800ED000 @ 0x1800ED000 (sub_1800ED000.c)
 * Callees:
 *     sub_1800DEF44 @ 0x1800DEF44 (sub_1800DEF44.c)
 *     sub_1800DF9DC @ 0x1800DF9DC (sub_1800DF9DC.c)
 */

char *__fastcall sub_1800E5944(double a1, char *a2, int a3)
{
  char *v4; // rbx
  double v5; // xmm1_8
  char *result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = *(_QWORD *)&a1;
  v4 = a2;
  v5 = a1;
  if ( (*(_QWORD *)&a1 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
  {
    if ( a1 < 0.0 )
    {
      v5 = -a1;
      v4 = a2 + 1;
      *a2 = 45;
    }
    sub_1800DEF44(v5, (__int64)v4, &v8, &v7);
    return sub_1800DF9DC(v4, v8, v7, a3);
  }
  else
  {
    if ( v7 < 0 )
    {
      *a2 = 45;
      v4 = a2 + 1;
    }
    *(_WORD *)v4 = 11824;
    result = v4 + 3;
    v4[2] = 48;
  }
  return result;
}
