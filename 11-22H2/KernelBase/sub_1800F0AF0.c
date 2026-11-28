/*
 * XREFs of sub_1800F0AF0 @ 0x1800F0AF0
 * Callers:
 *     sub_1800F17F0 @ 0x1800F17F0 (sub_1800F17F0.c)
 * Callees:
 *     sub_1800EB4E8 @ 0x1800EB4E8 (sub_1800EB4E8.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F0AF0(__int64 a1, __int64 a2)
{
  sub_1800F1750();
  sub_1800F1980(a1, a2);
  sub_1800EB4E8(a1 + 8);
  return 0LL;
}
