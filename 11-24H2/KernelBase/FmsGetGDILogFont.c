/*
 * XREFs of FmsGetGDILogFont @ 0x180196250
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall FmsGetGDILogFont(__int64 a1, __int64 a2, __int64 a3, void *a4, void *a5)
{
  if ( a4 )
    memset_0(a4, 0, 0x15CuLL);
  if ( a5 )
    memset_0(a5, 0, 0x64uLL);
  return 2147942527LL;
}
