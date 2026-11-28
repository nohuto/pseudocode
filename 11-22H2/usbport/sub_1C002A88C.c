/*
 * XREFs of sub_1C002A88C @ 0x1C002A88C
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001E8B0 @ 0x1C001E8B0 (sub_1C001E8B0.c)
 */

__int64 __fastcall sub_1C002A88C(__int64 a1, int *a2)
{
  int *v4; // rbx
  __int64 result; // rax

  sub_1C00117B0((ULONG_PTR)a2, a2[4], 0x50456368u);
  v4 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v4, *v4, 0x4F444648u);
  if ( a2[19] == 4 )
  {
    if ( (a2[8] & 2) == 0 )
      sub_1C001E8B0((__int64)v4, (__int64)a2);
    a2[20] = 5;
    a2[19] = 5;
  }
  result = 3LL;
  a2[24] = 3;
  return result;
}
