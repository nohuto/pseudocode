/*
 * XREFs of sub_180194F40 @ 0x180194F40
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_180194F40(__int64 a1, __int64 a2, __int64 a3, void *a4, void *a5)
{
  if ( a4 )
    memset(a4, 0, 0x15CuLL);
  if ( a5 )
    memset(a5, 0, 0x64uLL);
  return 2147942527LL;
}
