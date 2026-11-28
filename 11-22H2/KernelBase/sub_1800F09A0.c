/*
 * XREFs of sub_1800F09A0 @ 0x1800F09A0
 * Callers:
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 * Callees:
 *     sub_1800ECEA0 @ 0x1800ECEA0 (sub_1800ECEA0.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F09A0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  sub_1800F1750();
  sub_1800F1980(a1, a2);
  sub_1800ECEA0(a1 + 8, a4);
  return 0LL;
}
