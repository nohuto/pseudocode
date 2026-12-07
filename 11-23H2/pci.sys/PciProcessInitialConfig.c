/*
 * XREFs of PciProcessInitialConfig
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciDeviceOnDebugPath
 *     PciGetSavedSlotInformation
 *     PciIsSameDevice
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciProcessInitialConfig(__int64 a1, __int64 *a2, __int64 *a3, char *a4)
{
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // xmm0_8
  __int16 v13; // ax
  __int64 v14; // xmm0_8
  char v15; // al
  int v16; // edx
  __int64 v17; // rcx
  __int16 v18; // ax
  __int16 v19; // cx
  __int16 v20; // ax
  __int64 v22; // rcx
  unsigned __int8 v23[8]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  _QWORD v28[36]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v28, 0, sizeof(v28));
  v8 = *(_DWORD *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 144);
  v25 = 0LL;
  v26 = 0;
  *(_WORD *)v23 = 0;
  if ( (int)PciGetSavedSlotInformation(v9, v8, (const WCHAR *)L"BiosConfig", v10, v28) >= 0
    && PciIsSameDevice(a1, (__int64)v28) )
  {
    if ( BYTE2(v28[2]) != *((_BYTE *)a3 + 4) )
    {
      PciWriteDeviceConfig(v22, (unsigned __int8 *)&v28[2] + 2, 0x3Cu, 1u);
    }
    v15 = 0;
  }
  else
  {
    v12 = *a2;
    LODWORD(v28[1]) = *((_DWORD *)a2 + 2);
    WORD2(v28[1]) = *((_WORD *)a2 + 6);
    v13 = *((_WORD *)a3 + 4);
    v28[0] = v12;
    v14 = *a3;
    HIWORD(v28[2]) = v13;
    v15 = 1;
    *(_QWORD *)((char *)&v28[1] + 6) = v14;
  }
  *a4 = v15;
  v16 = *(_DWORD *)(a1 + 32);
  v17 = *(_QWORD *)(a1 + 144);
  v24 = 1572865;
  v27 = 0LL;
  if ( (int)PciGetSavedSlotInformation(v17, v16, (const WCHAR *)L"SlotPersistentInfo", v11, &v24) >= 0 )
  {
    if ( (PciSystemWideHackFlags & 0x30000) == 0 && PciIsSameDevice(a1, (__int64)&v25) )
    {
      *(_QWORD *)(a1 + 216) = v27;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v18 = HIWORD(v28[2]);
  *(_QWORD *)(a1 + 1080) = *(_QWORD *)((char *)&v28[1] + 6);
  *(_WORD *)(a1 + 1088) = v18;
  v19 = *(_WORD *)a3;
  if ( (*(_WORD *)a3 & 3) != 0 )
  {
    v20 = *(_WORD *)(a1 + 1080);
    if ( v20 != v19 )
    {
      *(_WORD *)(a1 + 1080) = v19 | v20;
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
    *(_WORD *)v23 = WORD2(v28[2]);
    if ( (v28[2] & 0x800000000LL) != 0 )
    {
      if ( (v28[2] & 0x1000000000LL) == 0 )
      {
        *(_WORD *)v23 = WORD2(v28[2]) | 0x10;
        PciWriteDeviceConfig(a1, v23, 0x3Eu, 2u);
        PciReadDeviceConfig(a1, v23, 0x3Eu, 2u);
      }
    }
    else if ( (v28[2] & 0x1000000000LL) != 0 )
    {
      *(_WORD *)v23 = WORD2(v28[2]) & 0xFFEF;
      PciWriteDeviceConfig(a1, v23, 0x3Eu, 2u);
    }
    *(_WORD *)(a1 + 1086) = *(_WORD *)v23;
  }
  if ( (v28[1] & 0x7000000000000LL) == 0
    && !LOBYTE(v28[2])
    && (!BYTE1(v28[2]) || *(_BYTE *)(a1 + 54) && BYTE1(v28[2]) == 64) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400000000uLL);
  }
  if ( PciDeviceOnDebugPath(a1, (__int64)v28) )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 4uLL);
    if ( !*(_BYTE *)(a1 + 48) )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) |= 0x2000000u;
    }
  }
  return 0LL;
}
