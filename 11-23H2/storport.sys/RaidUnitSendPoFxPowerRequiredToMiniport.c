/*
 * XREFs of RaidUnitSendPoFxPowerRequiredToMiniport
 * Callers:
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerUp
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerRequiredStep1
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaidUnitSendPoFxPowerRequiredToMiniport(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1073741637;
  if ( RaidIsUnitControlSupported(a1, 5) )
  {
    return (unsigned int)RaCallMiniportUnitControl(*(_QWORD *)(a1 + 24) + 336LL);
  }
  return v2;
}
