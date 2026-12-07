/*
 * XREFs of RaidAdapterSendPoFxPowerRequiredToMiniport
 * Callers:
 *     StorPortAdapterDirectedPowerDown
 *     StorPortAdapterDirectedPowerUp
 *     StorPortAdapterPowerNotRequiredStep1
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     RaCallMiniportAdapterControl
 *     RaidIsAdapterControlSupported
 */

__int64 __fastcall RaidAdapterSendPoFxPowerRequiredToMiniport(__int64 a1, unsigned __int8 a2)
{
  unsigned int v4; // ebx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v4 = -1073741637;
  if ( (unsigned int)RaidIsAdapterControlSupported(a1, 7) )
  {
    v6 = 0x1800000001uLL;
    v7 = a2;
    return (unsigned int)RaCallMiniportAdapterControl(a1 + 336, 7LL, (__int64)&v6);
  }
  return v4;
}
