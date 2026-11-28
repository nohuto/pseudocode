/*
 * XREFs of PciProcessInitialConfig @ 0x1C004EF0C
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0007318 (PciIsSameDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciGetSavedSlotInformation @ 0x1C004FCF0 (PciGetSavedSlotInformation.c)
 *     PciDeviceOnDebugPath @ 0x1C0059FA8 (PciDeviceOnDebugPath.c)
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // xmm0_8
  __int16 v11; // ax
  __int64 v12; // xmm0_8
  char v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int16 v17; // cx
  __int16 v18; // ax
  __int64 v20; // rcx
  unsigned __int8 v21[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+38h] [rbp-C8h]
  __int128 v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+4Ch] [rbp-B4h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  _QWORD v26[36]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v26, 0, sizeof(v26));
  v8 = *(unsigned int *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 144);
  v23 = 0LL;
  v24 = 0;
  *(_WORD *)v21 = 0;
  if ( (int)PciGetSavedSlotInformation(v9, v8, L"BiosConfig") >= 0 && PciIsSameDevice(a1, (__int64)v26) )
  {
    if ( BYTE2(v26[2]) != *((_BYTE *)a3 + 4) )
      PciWriteDeviceConfig(v20, (unsigned __int8 *)&v26[2] + 2, 0x3Cu, 1u);
    v13 = 0;
  }
  else
  {
    v10 = *a2;
    LODWORD(v26[1]) = *((_DWORD *)a2 + 2);
    WORD2(v26[1]) = *((_WORD *)a2 + 6);
    v11 = *((_WORD *)a3 + 4);
    v26[0] = v10;
    v12 = *a3;
    HIWORD(v26[2]) = v11;
    v13 = 1;
    *(_QWORD *)((char *)&v26[1] + 6) = v12;
  }
  *a4 = v13;
  v14 = *(unsigned int *)(a1 + 32);
  v15 = *(_QWORD *)(a1 + 144);
  v22 = 1572865;
  v25 = 0LL;
  if ( (int)PciGetSavedSlotInformation(v15, v14, L"SlotPersistentInfo") >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)&v23) )
      *(_QWORD *)(a1 + 216) = v25;
  }
  else
  {
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v16 = HIWORD(v26[2]);
  *(_QWORD *)(a1 + 1080) = *(_QWORD *)((char *)&v26[1] + 6);
  *(_WORD *)(a1 + 1088) = v16;
  v17 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v18 = *(_WORD *)(a1 + 1080);
    if ( v18 != v17 )
    {
      *(_WORD *)(a1 + 1080) = v17 | v18;
      *a4 = 1;
    }
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u )
  {
    if ( (*(_BYTE *)(a1 + 1408) & 2) != 0 )
    {
      *(_BYTE *)(a1 + 1088) = *((_BYTE *)a3 + 8);
      *(_BYTE *)(a1 + 1089) = *((_BYTE *)a3 + 9);
    }
    *(_WORD *)v21 = WORD2(v26[2]);
    if ( (v26[2] & 0x800000000LL) != 0 )
    {
      if ( (v26[2] & 0x1000000000LL) == 0 )
      {
        *(_WORD *)v21 = WORD2(v26[2]) | 0x10;
        PciWriteDeviceConfig(a1, v21, 0x3Eu, 2u);
        PciReadDeviceConfig(a1, v21, 0x3Eu, 2u);
      }
    }
    else if ( (v26[2] & 0x1000000000LL) != 0 )
    {
      *(_WORD *)v21 = WORD2(v26[2]) & 0xFFEF;
      PciWriteDeviceConfig(a1, v21, 0x3Eu, 2u);
    }
    *(_WORD *)(a1 + 1086) = *(_WORD *)v21;
  }
  if ( (v26[1] & 0x7000000000000LL) == 0
    && !LOBYTE(v26[2])
    && (!BYTE1(v26[2]) || *(_BYTE *)(a1 + 54) && BYTE1(v26[2]) == 64) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400000000uLL);
  }
  if ( (unsigned __int8)PciDeviceOnDebugPath(a1, v26) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 4uLL);
    if ( !*(_BYTE *)(a1 + 48) )
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) |= 0x2000000u;
  }
  return 0LL;
}
