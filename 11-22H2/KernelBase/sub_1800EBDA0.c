/*
 * XREFs of sub_1800EBDA0 @ 0x1800EBDA0
 * Callers:
 *     sub_1800F0810 @ 0x1800F0810 (sub_1800F0810.c)
 *     sub_1800F08B0 @ 0x1800F08B0 (sub_1800F08B0.c)
 *     sub_1800F0950 @ 0x1800F0950 (sub_1800F0950.c)
 *     sub_1800F09F0 @ 0x1800F09F0 (sub_1800F09F0.c)
 * Callees:
 *     sub_1800EC1EC @ 0x1800EC1EC (sub_1800EC1EC.c)
 */

__int64 __fastcall sub_1800EBDA0(__int64 a1, unsigned int a2)
{
  sub_1800EC1EC();
  return sub_1800ED22C(a1, a2);
}
