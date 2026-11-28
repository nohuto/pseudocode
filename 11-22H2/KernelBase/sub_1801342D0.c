/*
 * XREFs of sub_1801342D0 @ 0x1801342D0
 * Callers:
 *     sub_18006D180 @ 0x18006D180 (sub_18006D180.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801342D0(__int64 a1, unsigned __int64 a2, unsigned __int8 a3)
{
  if ( a2 > 2 )
    memset((void *)(a1 + 2), a3, a2 - 2);
  return 0LL;
}
