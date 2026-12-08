/*
 * XREFs of RaidAdapterSendPoFxIdleStateToMiniport
 * Callers:
 *     StorPortAdapterIdleState
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendPoFxIdleStateToMiniport(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1073741637;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 9) )
  {
    return (unsigned int)RaCallMiniportAdapterControl(a1 + 336);
  }
  return v2;
}
