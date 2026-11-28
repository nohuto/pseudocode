/*
 * XREFs of sub_180194F90 @ 0x180194F90
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180194F90(__int64 a1, __int64 a2, __int64 a3, void *a4, void *a5, _DWORD *a6)
{
  if ( a4 )
    memset(a4, 0, 0x15CuLL);
  if ( a5 )
    memset(a5, 0, 0x64uLL);
  if ( a6 )
    *a6 = 0;
  return 2147942527LL;
}
