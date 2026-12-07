/*
 * XREFs of ?SetTimes@CSimpleItemResources@@UEAAJPEBU_FILETIME@@00@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleItemResources::SetTimes(
        struct _FILETIME *this,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  if ( a2 )
  {
    this[6] = *a2;
  }
  if ( a3 )
  {
    this[7] = *a3;
  }
  if ( a4 )
  {
    this[8] = *a4;
  }
  return 0LL;
}
