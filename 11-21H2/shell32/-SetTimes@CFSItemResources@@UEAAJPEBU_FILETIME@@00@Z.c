/*
 * XREFs of ?SetTimes@CFSItemResources@@UEAAJPEBU_FILETIME@@00@Z @ 0x1804C7E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::SetTimes(
        struct _FILETIME *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  if ( a2 )
  {
    this[9] = *a2;
    this[12].dwLowDateTime = 1;
  }
  if ( a3 )
  {
    this[10] = *a3;
    this[12].dwHighDateTime = 1;
  }
  if ( a4 )
  {
    this[11] = *a4;
    this[13].dwLowDateTime = 1;
  }
  return 0LL;
}
