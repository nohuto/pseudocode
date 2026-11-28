/*
 * XREFs of sub_1C003563C @ 0x1C003563C
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C003563C(__int64 a1, int a2, int a3)
{
  int *v3; // rbx
  __int64 result; // rax
  __int64 v7; // rdx

  v3 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v3, *v3, 0x4F445052u);
  result = (unsigned int)v3[16];
  v7 = ((unsigned __int8)v3[45] + 1) & 7;
  v3[45] = v7;
  v7 *= 32LL;
  *(int *)((char *)v3 + v7 + 192) = a2;
  *(int *)((char *)v3 + v7 + 184) = a3;
  *(int *)((char *)v3 + v7 + 188) = result;
  v3[16] = a2;
  return result;
}
