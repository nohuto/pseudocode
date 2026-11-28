/*
 * XREFs of sub_1801B3700 @ 0x1801B3700
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801B3700(__int64 a1, void *a2, int *a3)
{
  if ( a3 && a2 )
    memset(a2, 0, *a3);
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
