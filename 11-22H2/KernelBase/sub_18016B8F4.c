/*
 * XREFs of sub_18016B8F4 @ 0x18016B8F4
 * Callers:
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 */

__int64 __fastcall sub_18016B8F4(_WORD *a1, PVOID **a2)
{
  PVOID *v4; // rdi
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax
  _WORD *v10; // rcx
  int v11; // r9d
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  P = 0LL;
  sub_18000EB5C(16LL, &P);
  v4 = (PVOID *)P;
  if ( !P )
  {
    v6 = -2147024882;
    sub_180015C60(
      (int)retaddr,
      311,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      -2147024882);
    return v6;
  }
  *(_QWORD *)P = 0LL;
  v4[1] = 0LL;
  v5 = sub_180027FE4(a1, 128LL, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 312;
LABEL_10:
    v11 = v5;
    goto LABEL_11;
  }
  P = 0LL;
  v8 = v15 + 1;
  v9 = 2 * (v15 + 1);
  if ( !is_mul_ok(v15 + 1, 2uLL) )
    v9 = -1LL;
  sub_18000EB5C(v9, &P);
  v10 = P;
  *v4 = P;
  if ( v10 )
  {
    v5 = sub_180022D30(v10, v8, (__int64)a1);
    v6 = v5;
    if ( v5 >= 0 )
    {
      *a2 = v4;
      return v6;
    }
    v7 = 318;
    goto LABEL_10;
  }
  v6 = -2147024882;
  v7 = 317;
  v11 = -2147024882;
LABEL_11:
  sub_180015C60((int)retaddr, v7, (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp", v11);
  if ( *v4 )
    AppXFreeMemory_0(*v4);
  AppXFreeMemory_0(v4);
  return v6;
}
