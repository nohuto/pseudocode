/*
 * XREFs of RaidAdapterSendPoFxActiveToMiniport
 * Callers:
 *     StorPortAdapterActiveCondition
 *     StorPortAdapterIdleCondition
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendPoFxActiveToMiniport(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1073741637;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 8) )
  {
    return (unsigned int)RaCallMiniportAdapterControl(a1 + 336);
  }
  return v2;
}
