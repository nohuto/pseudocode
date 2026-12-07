/*
 * XREFs of IPSecSALarvalHashCalculationCallback
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSALarvalHashCalculationCallbackV4
 *     IPSecSALarvalHashCalculationCallbackV6
 */

__int64 __fastcall IPSecSALarvalHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    return IPSecSALarvalHashCalculationCallbackV4();
  }
  else
  {
    return IPSecSALarvalHashCalculationCallbackV6();
  }
}
