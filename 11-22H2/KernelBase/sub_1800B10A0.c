/*
 * XREFs of sub_1800B10A0 @ 0x1800B10A0
 * Callers:
 *     sub_1800118D4 @ 0x1800118D4 (sub_1800118D4.c)
 *     sub_1800353B0 @ 0x1800353B0 (sub_1800353B0.c)
 *     sub_1800363E0 @ 0x1800363E0 (sub_1800363E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B10A0(int a1, int a2, int a3)
{
  if ( a2 > 0xFFFF || a1 > 4095 )
    return 0LL;
  else
    return a1 | (a2 << 16) | (a3 != 0 ? 0x8000 : 0);
}
