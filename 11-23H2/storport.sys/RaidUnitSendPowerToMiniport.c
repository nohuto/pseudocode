/*
 * XREFs of RaidUnitSendPowerToMiniport
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrp
 * Callees:
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 */

__int64 __fastcall RaidUnitSendPowerToMiniport(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1073741637;
  if ( RaidIsUnitControlSupported(a1, 3) )
  {
    return (unsigned int)RaCallMiniportUnitControl(*(_QWORD *)(a1 + 24) + 336LL);
  }
  return v2;
}
