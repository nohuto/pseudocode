/*
 * XREFs of sub_1C001F260 @ 0x1C001F260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

bool __fastcall sub_1C001F260(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  sub_1C00117B0(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  return (*(_DWORD *)(v1 + 1328) & 0x20000) != 0;
}
