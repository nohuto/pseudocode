/*
 * XREFs of sub_180189CD0 @ 0x180189CD0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180189CD0(_DWORD *a1, void *a2)
{
  if ( a1 )
    *a1 = 0;
  if ( a2 )
    memset(a2, 0, 0x80uLL);
  return 0LL;
}
