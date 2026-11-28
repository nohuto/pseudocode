/*
 * XREFs of ExpressProcessNewPort @ 0x1C006FF38
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressDestroyPort @ 0x1C00224B0 (ExpressDestroyPort.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050BA0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C006F48C (ExpressAddIntegratedPortToRootComplex.c)
 *     ExpressDetermineAcsSupport @ 0x1C006F52C (ExpressDetermineAcsSupport.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C006FDD8 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressProcessPortRegisters @ 0x1C0070230 (ExpressProcessPortRegisters.c)
 *     ExpressUpdatePortLineage @ 0x1C0070BC4 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C0070CA4 (ExpressValidateFabricTopology.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2)
{
  __int64 Pool2; // rax
  int *v5; // rdi
  unsigned __int16 *v7; // rsi
  unsigned __int16 v8; // dx
  int updated; // esi
  struct _KEVENT *v10; // rbx
  int v11; // r10d
  char v12; // al
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r11d

  Pool2 = ExAllocatePool2(64LL, 1936LL, 1114202960LL);
  v5 = (int *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  v7 = (unsigned __int16 *)(Pool2 + 40);
  *(_QWORD *)(a1 + 200) = Pool2;
  PciReadDeviceConfig(
    *(_QWORD *)(Pool2 + 8),
    (unsigned __int8 *)(Pool2 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(Pool2 + 8) + 60LL) + 2,
    2u);
  v8 = *v7;
  if ( (*v7 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1488) |= 1u;
    updated = -1073741668;
LABEL_5:
    v10 = *(struct _KEVENT **)(a1 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v10[7], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v5);
    KeSetEvent(v10 + 7, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( _bittest64((const signed __int64 *)(*((_QWORD *)v5 + 1) + 1432LL), 0x27u) )
  {
    v8 = v8 & 0xFFF0 | 2;
    *v7 = v8;
  }
  *v5 = (v8 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v5);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1432) & 0x20000) == 0 || v11 != 4 && v11 != 9 && v11 != 10) )
  {
    *(_DWORD *)(a1 + 1488) |= 2u;
    goto LABEL_5;
  }
  updated = ExpressUpdatePortLineage(v5);
  if ( updated < 0 )
    goto LABEL_5;
  updated = ExpressProcessPortRegisters(v5);
  if ( updated < 0 )
    goto LABEL_5;
  if ( (*(_DWORD *)(a1 + 1408) & 0x10000) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities((__int64)v5);
    if ( updated < 0 )
    {
      *(_DWORD *)(*((_QWORD *)v5 + 1) + 1488LL) |= 4u;
      goto LABEL_5;
    }
  }
  if ( *v5 == 9 || *v5 == 10 )
    ExpressAddIntegratedPortToRootComplex(*((_QWORD *)v5 + 2), (__int64)v5);
  if ( a2 )
  {
    *(_OWORD *)(v5 + 107) = *(_OWORD *)(a2 + 712);
    *(_QWORD *)(v5 + 111) = *(_QWORD *)(a2 + 728);
  }
  v12 = *(_BYTE *)(a1 + 48);
  if ( !v12 )
  {
    v13 = *v5;
    if ( *v5 != 9 && (unsigned int)*v5 >= 2 )
      return 0LL;
    goto LABEL_32;
  }
  if ( v12 == 1 )
  {
    v13 = *v5;
    if ( *v5 == 4 )
      goto LABEL_33;
    if ( v13 == 5 )
    {
LABEL_35:
      if ( KeGetCurrentPrcb()->CpuVendor == 2 && !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) && !*(_BYTE *)(a1 + 48) )
        *(_BYTE *)(a1 + 1872) = 1;
      v14 = ExpressDetermineAcsSupport((__int64)v5);
      v15 = *(_QWORD *)(a1 + 144);
      v16 = v14;
      *(_DWORD *)(a1 + 1876) = v14;
      if ( *(_QWORD *)(v15 + 144)
        && (*v5 != 6
         || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 104) + 104LL) + 144LL)
         || *(_DWORD *)(*((_QWORD *)v5 + 4) + 116LL) != 2
         || v14 != 3) )
      {
        if ( *(_DWORD *)(*((_QWORD *)v5 + 4) + 116LL) < v14 )
          v16 = *(_DWORD *)(*((_QWORD *)v5 + 4) + 116LL);
        *(_DWORD *)(a1 + 1876) = v16;
      }
      return 0LL;
    }
    if ( v13 == 6 )
    {
LABEL_32:
      if ( v13 == 4 )
      {
LABEL_33:
        if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
          *(_BYTE *)(a1 + 1872) = 1;
        goto LABEL_35;
      }
      goto LABEL_35;
    }
  }
  return 0LL;
}
