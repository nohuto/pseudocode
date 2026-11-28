/*
 * XREFs of PciProcessPowerCapability @ 0x1C00509E8
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciProcessPowerCapability(__int64 a1)
{
  unsigned int v1; // r8d
  char v3; // dl
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v7; // r8d
  __int16 v8; // [rsp+50h] [rbp+30h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 51);
  v8 = 0;
  v9 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v9, v1, 8u);
  if ( (v9 & 0x10000000000LL) != 0 )
  {
    v7 = *(unsigned __int8 *)(a1 + 51) + 4;
    WORD2(v9) &= ~0x100u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v9 + 4, v7, 2u);
  }
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL);
  if ( v4 && (*(_DWORD *)(v4 + 920) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1432) & 0x20) != 0 )
    v3 = 1;
  v5 = (BYTE3(v9) >> 3) & 1;
  if ( (v9 & 0x10000000) != 0 && !v3 )
    v5 = 2;
  if ( (v9 & 0x20000000) != 0 && !v3 )
    v5 = 3;
  if ( (v9 & 0x40000000) != 0 )
    v5 = 4;
  if ( (v9 & 0x80000000LL) != 0 )
    v5 = 4;
  *(_DWORD *)(a1 + 1104) = v5;
  *(_DWORD *)(a1 + 1096) = (BYTE4(v9) & 3) + 1;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 6u, 2u);
  if ( (v8 & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x40000uLL);
    if ( (v9 & 0x4000000) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x20000uLL);
  }
  if ( (v8 & 1) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x2000000000000uLL);
  if ( *(_BYTE *)(a1 + 48) == 1 && (v9 & 0x40000000000000LL) != 0 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v8, 0x1Eu, 2u);
    if ( (v8 & 0x20) != 0 )
      *(_DWORD *)(a1 + 1428) |= 3u;
  }
  *(_BYTE *)(a1 + 1112) = BYTE3(v9);
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x800uLL);
  return 0LL;
}
