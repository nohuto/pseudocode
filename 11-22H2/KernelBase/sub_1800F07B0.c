/*
 * XREFs of sub_1800F07B0 @ 0x1800F07B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800ECDAC @ 0x1800ECDAC (sub_1800ECDAC.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F07B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  sub_1800F1750();
  sub_1800F1980(a1, a2);
  sub_1800ECDAC(a1 + 8, a4, a5);
  return 0LL;
}
