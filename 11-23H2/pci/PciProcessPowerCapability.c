/*
 * XREFs of PciProcessPowerCapability @ 0x1C004D830
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciProcessPowerCapability(__int64 a1)
{
  unsigned int v1; // r8d
  char v3; // cl
  char v4; // r8
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v8; // r8d
  __int16 v9; // [rsp+50h] [rbp+30h] BYREF
  __int64 v10; // [rsp+58h] [rbp+38h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 51);
  v9 = 0;
  v10 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, v1, 8u);
  v3 = BYTE4(v10);
  if ( (v10 & 0x10000000000LL) != 0 )
  {
    v8 = *(unsigned __int8 *)(a1 + 51) + 4;
    WORD2(v10) &= ~0x100u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v10 + 4, v8, 2u);
    v3 = BYTE4(v10);
  }
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( v5 && (*(_DWORD *)(v5 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1432) & 0x20) != 0 )
    v4 = 1;
  v6 = (BYTE3(v10) >> 3) & 1;
  if ( (v10 & 0x10000000) != 0 && !v4 )
    v6 = 2;
  if ( (v10 & 0x20000000) != 0 && !v4 )
    v6 = 3;
  if ( (v10 & 0x40000000) != 0 )
    v6 = 4;
  if ( (v10 & 0x80000000LL) != 0 )
    v6 = 4;
  *(_DWORD *)(a1 + 1104) = v6;
  *(_DWORD *)(a1 + 1096) = (v3 & 3) + 1;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, 6u, 2u);
  if ( (v9 & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x40000uLL);
    if ( (v10 & 0x4000000) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000uLL);
  }
  if ( (v9 & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x2000000000000uLL);
  if ( *(_BYTE *)(a1 + 48) == 1 && (v10 & 0x40000000000000LL) != 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, 0x1Eu, 2u);
    if ( (v9 & 0x20) != 0 )
      *(_DWORD *)(a1 + 1428) |= 3u;
  }
  *(_BYTE *)(a1 + 1112) = BYTE3(v10);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x800uLL);
  return 0LL;
}
