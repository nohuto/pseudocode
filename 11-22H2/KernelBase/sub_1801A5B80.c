/*
 * XREFs of sub_1801A5B80 @ 0x1801A5B80
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1801A5B80(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, void *a6, _DWORD *a7)
{
  if ( a6 && a7 && *a7 && (a4 & 0x20000000) != 0 )
    memset(a6, 0, (unsigned int)*a7);
  return 2147942527LL;
}
