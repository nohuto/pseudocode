/*
 * XREFs of sub_1800ECDAC @ 0x1800ECDAC
 * Callers:
 *     sub_1800F0750 @ 0x1800F0750 (sub_1800F0750.c)
 *     sub_1800F07B0 @ 0x1800F07B0 (sub_1800F07B0.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 * Callees:
 *     sub_1800EC1EC @ 0x1800EC1EC (sub_1800EC1EC.c)
 */

__int64 __fastcall sub_1800ECDAC(__int64 a1, __int64 a2, unsigned int a3)
{
  sub_1800EC1EC(a1, a2);
  return sub_1800ED304(a1, a2, a3);
}
