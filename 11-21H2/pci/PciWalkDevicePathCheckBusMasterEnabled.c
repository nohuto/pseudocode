/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000B878
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C005B270 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabledCallback @ 0x1C000DF2C (PciWalkDevicePathCheckBusMasterEnabledCallback.c)
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabled(__int64 a1, _BYTE *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 result; // rax

  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x20u) )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    *a2 = 1;
    v4 = 0LL;
    v5 = *(_QWORD *)(a1 + 144);
    while ( 1 )
    {
      v6 = v4;
      if ( !*(_QWORD *)(v5 + 144) )
        break;
      result = PciWalkDevicePathCheckBusMasterEnabledCallback(v5, a2);
      if ( (int)result < 0 )
        return result;
      v4 = v5;
      v5 = *(_QWORD *)(v5 + 104);
      if ( *(_QWORD *)(v5 + 144) )
        v4 = v6;
    }
    result = 0LL;
    if ( *a2 && v4 && (*(_DWORD *)(v4 + 728) & 0x400000) != 0 )
      *a2 = 0;
  }
  return result;
}
