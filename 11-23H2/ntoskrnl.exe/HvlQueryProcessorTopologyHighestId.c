/*
 * XREFs of HvlQueryProcessorTopologyHighestId
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HvlQueryProcessorTopologyHighestId(_DWORD *a1, _DWORD *a2)
{
  if ( (HvlpFlags & 2) == 0 )
  {
    return 3221225506LL;
  }
  if ( a1 )
  {
    *a1 = dword_140D190D0;
  }
  if ( a2 )
  {
    *a2 = dword_140D190D4;
  }
  return 0LL;
}
