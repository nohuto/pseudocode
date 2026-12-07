/*
 * XREFs of RaUnitDeleteDeviceIrp
 * Callers:
 *     RaUnitRemoveDeviceIrp
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidAdapterRemoveUnit
 *     RaidAdapterRemoveZombieUnit
 *     RaidCompleteRequestEx
 *     RaidDeleteUnit
 *     RaidIsUnitControlSupported
 *     RaidUnitUnRegisterInterfaces
 *     RaUnitReleaseRemoveLock
 *     RaUnitWaitForRemoveLock
 */

__int64 __fastcall RaUnitDeleteDeviceIrp(__int64 a1, _IRP *a2)
{
  int v3; // eax
  unsigned int v5; // eax
  __int64 v6; // rsi
  unsigned int v7; // ebp
  char v8; // bl
  __int16 v10; // ax
  _DEVICE_OBJECT *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF

  v3 = *(_DWORD *)(a1 + 48) - 5;
  *(_DWORD *)(a1 + 48) = 6;
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    RaidUnitUnRegisterInterfaces(a1);
  }
  RaUnitReleaseRemoveLock(a1);
  v5 = RaUnitWaitForRemoveLock(a1);
  v6 = *(_QWORD *)(a1 + 24);
  v7 = v5;
  if ( *(_DWORD *)(v6 + 88) != 5 )
  {
    if ( RaidIsUnitControlSupported(a1, 9) )
    {
      v10 = *(_WORD *)(v6 + 56);
      v12 = 0LL;
      WORD1(v12) = v10;
      WORD4(v12) = *(_WORD *)(a1 + 96);
      BYTE10(v12) = *(_BYTE *)(a1 + 98);
      LOWORD(v12) = 1;
      DWORD1(v12) = 4;
      RaCallMiniportUnitControl(v6 + 336, 9LL, (__int64)&v12);
    }
    if ( (*(_BYTE *)(a1 + 448) & 0x20) != 0 )
    {
      RaidAdapterRemoveZombieUnit(v6, a1);
    }
    else
    {
      RaidAdapterRemoveUnit(v6, a1);
    }
  }
  v8 = *(_BYTE *)(a1 + 448);
  RaidDeleteUnit(a1);
  if ( (v8 & 0x40) != 0 )
  {
    v11 = *(_DEVICE_OBJECT **)(v6 + 32);
    *(_BYTE *)(v6 + 106) = 1;
    IoInvalidateDeviceRelations(v11, BusRelations);
  }
  return RaidCompleteRequestEx(a2, 0, v7);
}
