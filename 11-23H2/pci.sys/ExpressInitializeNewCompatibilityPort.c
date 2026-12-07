/*
 * XREFs of ExpressInitializeNewCompatibilityPort
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     ExpressCompatibilitySaveExtendedCapabilities
 *     ExpressDestroyCompatibilityPort
 *     PciReadDeviceConfig
 */

__int64 __fastcall ExpressInitializeNewCompatibilityPort(__int64 a1, RTL_BITMAP *a2)
{
  _QWORD *Pool2; // rax
  __int64 v5; // rdi
  unsigned int v6; // r8d
  int v7; // eax
  int v9; // ecx
  unsigned __int16 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x98uLL, 'BicP');
  v5 = (__int64)Pool2;
  if ( Pool2 )
  {
    Pool2[1] = a1;
    v6 = *(unsigned __int8 *)(a1 + 60) + 2;
    *(_QWORD *)(a1 + 192) = Pool2;
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v10, v6, 2u);
    if ( (v10 & 0xF) != 0 )
    {
      *(_DWORD *)v5 = (v10 >> 4) & 0xF;
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 16), *(unsigned __int8 *)(a1 + 60) + 8, 2u);
      PciReadDeviceConfig(a1, (unsigned __int8 *)(v5 + 20), *(unsigned __int8 *)(a1 + 60) + 4, 4u);
      v7 = (*(_DWORD *)(v5 + 36) ^ (*(_DWORD *)(v5 + 20) >> 15)) & 1;
      *(_BYTE *)(v5 + 24) = 0;
      *(_DWORD *)(v5 + 36) ^= v7;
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
      {
        ExpressCompatibilitySaveExtendedCapabilities(v5, a2);
      }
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
