/*
 * XREFs of sub_1800D8668 @ 0x1800D8668
 * Callers:
 *     sub_1800D85B4 @ 0x1800D85B4 (sub_1800D85B4.c)
 *     sub_1800DF548 @ 0x1800DF548 (sub_1800DF548.c)
 * Callees:
 *     sub_180088A1C @ 0x180088A1C (sub_180088A1C.c)
 */

__int64 __fastcall sub_1800D8668(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a2 + 12);
  sub_180088A1C((HKEY *)a1, (HKEY *)a2);
  return a1;
}
