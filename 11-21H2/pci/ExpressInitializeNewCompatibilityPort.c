/*
 * XREFs of ExpressInitializeNewCompatibilityPort @ 0x1C006CBD8
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C002032C (ExpressDestroyCompatibilityPort.c)
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C006CA54 (ExpressCompatibilitySaveExtendedCapabilities.c)
 */

__int64 __fastcall ExpressInitializeNewCompatibilityPort(__int64 a1, _RTL_BITMAP *a2)
{
  __int64 Pool2; // rax
  __int64 v5; // rdi
  unsigned int v7; // r8d
  int v8; // eax
  int v9; // ecx
  unsigned __int16 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  Pool2 = ExAllocatePool2(64LL, 152LL, 1114202960LL);
  v5 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = a1;
    v7 = *(unsigned __int8 *)(a1 + 60) + 2;
    *(_QWORD *)(a1 + 192) = Pool2;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, v7, 2u);
    if ( (v10 & 0xF) != 0 )
    {
      *(_DWORD *)v5 = (v10 >> 4) & 0xF;
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 16), *(unsigned __int8 *)(a1 + 60) + 8, 2u);
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 20), *(unsigned __int8 *)(a1 + 60) + 4, 4u);
      v8 = (*(_DWORD *)(v5 + 36) ^ (*(_DWORD *)(v5 + 20) >> 15)) & 1;
      *(_BYTE *)(v5 + 24) = 0;
      *(_DWORD *)(v5 + 36) ^= v8;
      if ( *(_DWORD *)v5 <= 7u )
      {
        v9 = 163;
        if ( _bittest(&v9, *(_DWORD *)v5) )
        {
          *(_BYTE *)(v5 + 24) = 1;
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 28), *(unsigned __int8 *)(a1 + 60) + 12, 4u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 32), *(unsigned __int8 *)(a1 + 60) + 16, 2u);
          PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 34), *(unsigned __int8 *)(a1 + 60) + 18, 2u);
        }
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v5 + 8) + 1408LL) & 0x10000) != 0 )
        ExpressCompatibilitySaveExtendedCapabilities(v5, a2);
      return 0LL;
    }
    else
    {
      ExpressDestroyCompatibilityPort((_QWORD *)v5);
      return 3221225628LL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1488) |= 0x10u;
    return 3221225626LL;
  }
}
