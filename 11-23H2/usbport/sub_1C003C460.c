/*
 * XREFs of sub_1C003C460 @ 0x1C003C460
 * Callers:
 *     sub_1C0018754 @ 0x1C0018754 (sub_1C0018754.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

bool __fastcall sub_1C003C460(__int64 a1, int *a2)
{
  int *v2; // rdi

  v2 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  sub_1C00117B0((ULONG_PTR)a2, *a2, 0x4F444648u);
  return v2[336] == a2[336] && v2[337] == a2[337];
}
