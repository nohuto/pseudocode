/*
 * XREFs of sub_1800F0900 @ 0x1800F0900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ECEA0 @ 0x1800ECEA0 (sub_1800ECEA0.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F0900(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4)
{
  unsigned int v4; // esi

  v4 = a4;
  sub_1800F1750();
  sub_1800F1980(a1, a2);
  sub_1800ECEA0(a1 + 8, v4);
  return 0LL;
}
