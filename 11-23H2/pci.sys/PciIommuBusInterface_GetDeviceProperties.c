/*
 * XREFs of PciIommuBusInterface_GetDeviceProperties
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDmaProperties
 *     PciWalkDevicePathCheckBusMasterEnabled
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceProperties(__int64 *a1, int *a2, __int64 a3)
{
  int v5; // eax
  __int64 v6; // rcx
  char v7; // si
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v5 = *a2;
  if ( _bittest64((const signed __int64 *)(*a1 + 1408), 0x27u) )
  {
    v5 = 1;
  }
  v11 = 0;
  *a2 = v5;
  v6 = *a1;
  v7 = *(_BYTE *)(v6 + 1420) & 1;
  if ( (int)PciGetDmaProperties(v6, &v11, a3) >= 0 )
  {
    *(_DWORD *)(*a1 + 1420) = v11;
  }
  if ( v7 )
  {
    *(_DWORD *)(*a1 + 1420) |= 1u;
  }
  if ( (*(_DWORD *)(*a1 + 1420) & 1) != 0 )
  {
    *a2 |= 8u;
  }
  v8 = *a1;
  v10 = 0;
  if ( (int)PciWalkDevicePathCheckBusMasterEnabled(v8, &v10) >= 0 && v10 )
  {
    *a2 |= 2u;
  }
  if ( _bittest64((const signed __int64 *)(*a1 + 1432), 0x35u) )
  {
    *a2 |= 4u;
  }
  return 0LL;
}
