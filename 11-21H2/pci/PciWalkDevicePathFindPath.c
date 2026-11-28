/*
 * XREFs of PciWalkDevicePathFindPath @ 0x1C0025B90
 * Callers:
 *     PciIommuBusInterface_GetSecondaryDeviceId @ 0x1C0010590 (PciIommuBusInterface_GetSecondaryDeviceId.c)
 * Callees:
 *     PciWalkDevicePath @ 0x1C000B4B0 (PciWalkDevicePath.c)
 */

__int64 __fastcall PciWalkDevicePathFindPath(__int64 a1, int a2, __int64 a3, unsigned __int8 a4)
{
  _DWORD v5[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  *(_WORD *)(*(_QWORD *)(a3 + 16) + 2LL * (unsigned int)(a2 - 1)) = (a4 << 8) | *(_BYTE *)(a1 + 32) & 0x1F;
  if ( a2 == 1 )
  {
    *(_BYTE *)(a3 + 11) = *(_BYTE *)(a1 + 28);
    return 0LL;
  }
  else
  {
    v6 = a3;
    v5[0] = a2 - 1;
    v5[1] = 1;
    return PciWalkDevicePath(a1, PciWalkDevicePathFindPathCallback, (__int64)v5, 0LL);
  }
}
