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

__int64 __fastcall RaidUnitSendPoFxPowerRequiredToMiniport(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = -1073741637;
  if ( RaidIsUnitControlSupported(a1, 5) )
  {
    v5 = *(_QWORD *)(a1 + 24) + 336LL;
    v7[0] = 0x1800000001LL;
    v7[1] = a1 + 88;
    v7[2] = a2;
    return (unsigned int)RaCallMiniportUnitControl(v5, 5LL, (__int64)v7);
  }
  return v4;
}
