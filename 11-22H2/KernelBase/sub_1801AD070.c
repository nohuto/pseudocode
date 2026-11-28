/*
 * XREFs of sub_1801AD070 @ 0x1801AD070
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801AD070(__int64 a1, __int64 a2, __int64 a3, void *a4)
{
  if ( a4 )
    memset(a4, 0, 0x100uLL);
  return 0LL;
}
