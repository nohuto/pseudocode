/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C005B270
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000B878 (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciGetDmaProperties @ 0x1C005B324 (PciGetDmaProperties.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, _DWORD *a2)
{
  __int64 v3; // rcx
  char v5; // si
  char v6; // si
  __int64 v7; // rcx
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = *a1;
  if ( _bittest64((const signed __int64 *)(v3 + 1408), 0x27u) )
  {
    *a2 = 1;
    v3 = *a1;
  }
  v5 = *(_BYTE *)(v3 + 1420);
  v10 = 0;
  v6 = v5 & 1;
  if ( (int)PciGetDmaProperties(v3, &v10) >= 0 )
    *(_DWORD *)(*a1 + 1420) = v10;
  if ( v6 )
    *(_DWORD *)(*a1 + 1420) |= 1u;
  v7 = *a1;
  if ( (*(_DWORD *)(*a1 + 1420) & 1) != 0 )
  {
    *a2 |= 8u;
    v7 = *a1;
  }
  v9 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v7, &v9) >= 0 && v9 )
    *a2 |= 2u;
  if ( _bittest64((const signed __int64 *)(*a1 + 1432), 0x35u) )
    *a2 |= 4u;
  return 0LL;
}
