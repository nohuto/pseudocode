/*
 * XREFs of sub_1C0026EC8 @ 0x1C0026EC8
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00270A0 @ 0x1C00270A0 (sub_1C00270A0.c)
 */

__int64 __fastcall sub_1C0026EC8(__int64 a1)
{
  int *v1; // rbx

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  sub_1C00270A0(a1, v1 + 636);
  sub_1C00270A0(a1, v1 + 750);
  sub_1C00270A0(a1, v1 + 864);
  return sub_1C00270A0(a1, v1 + 978);
}
