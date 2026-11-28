/*
 * XREFs of sub_1C00279D8 @ 0x1C00279D8
 * Callers:
 *     sub_1C002EB80 @ 0x1C002EB80 (sub_1C002EB80.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002F130 @ 0x1C002F130 (sub_1C002F130.c)
 *     sub_1C003020C @ 0x1C003020C (sub_1C003020C.c)
 */

__int64 __fastcall sub_1C00279D8(__int64 a1, __int64 a2)
{
  int *v2; // rdi
  unsigned int v5; // ebx
  ULONG_PTR v6; // rsi
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  if ( (v2[330] & 0x10) == 0 )
    return (unsigned int)v2[290];
  v5 = 0;
  BugCheckParameter2 = 0LL;
  if ( (sub_1C003020C(a1, a2, &BugCheckParameter2) & 0xC0000000) != 0xC0000000 )
  {
    v6 = BugCheckParameter2;
    if ( BugCheckParameter2 )
    {
      sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x54546368u);
      v5 = *(_DWORD *)(v6 + 72);
      sub_1C002F130(a1, a2, v6);
      return v5;
    }
    return (unsigned int)v2[290];
  }
  return v5;
}
