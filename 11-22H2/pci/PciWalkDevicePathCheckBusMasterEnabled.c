/*
 * XREFs of PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000C15C
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00587F0 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000C1B8 (PciWalkDevicePath.c)
 */

__int64 __fastcall PciWalkDevicePathCheckBusMasterEnabled(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( _bittest64((const signed __int64 *)(a1 + 1408), 0x20u) )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    *a2 = 1;
    result = PciWalkDevicePath(a1, PciWalkDevicePathCheckBusMasterEnabledCallback, a2, &v4);
    if ( (int)result >= 0 && *a2 && v4 && (*(_DWORD *)(v4 + 728) & 0x400000) != 0 )
      *a2 = 0;
  }
  return result;
}
