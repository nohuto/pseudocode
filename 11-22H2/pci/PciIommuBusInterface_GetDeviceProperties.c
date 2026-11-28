/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties @ 0x1C00587F0
 * Callers:
 *     <none>
 * Callees:
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000C15C (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciGetDmaProperties @ 0x1C00588AC (PciGetDmaProperties.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, int *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  char v6; // si
  __int64 v7; // rcx
  char v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v4 = *a2;
  if ( _bittest64((const signed __int64 *)(*a1 + 1408), 0x27u) )
    v4 = 1;
  v10 = 0;
  *a2 = v4;
  v5 = *a1;
  v6 = *(_BYTE *)(v5 + 1420) & 1;
  if ( (int)PciGetDmaProperties(v5, &v10) >= 0 )
    *(_DWORD *)(*a1 + 1420) = v10;
  if ( v6 )
    *(_DWORD *)(*a1 + 1420) |= 1u;
  if ( (*(_DWORD *)(*a1 + 1420) & 1) != 0 )
    *a2 |= 8u;
  v7 = *a1;
  v9 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v7, &v9) >= 0 && v9 )
    *a2 |= 2u;
  if ( _bittest64((const signed __int64 *)(*a1 + 1432), 0x35u) )
    *a2 |= 4u;
  return 0LL;
}
