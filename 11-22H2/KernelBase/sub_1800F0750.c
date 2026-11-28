/*
 * XREFs of sub_1800F0750 @ 0x1800F0750
 * Callers:
 *     sub_1800F1A40 @ 0x1800F1A40 (sub_1800F1A40.c)
 * Callees:
 *     sub_1800ECDAC @ 0x1800ECDAC (sub_1800ECDAC.c)
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 */

__int64 __fastcall sub_1800F0750(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8

  sub_1800F1750();
  sub_1800F1980(a1, a2);
  v7 = -1LL;
  do
    ++v7;
  while ( *(_BYTE *)(a4 + v7) );
  sub_1800ECDAC(a1 + 8, a4, v7);
  return 0LL;
}
