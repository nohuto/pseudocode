/*
 * XREFs of ExpressProcessNewPort @ 0x1C005BF6C
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressDestroyPort @ 0x1C0020360 (ExpressDestroyPort.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     ExpressProcessPortRegisters @ 0x1C004FC4C (ExpressProcessPortRegisters.c)
 *     ExpressDetermineAcsSupport @ 0x1C005C16C (ExpressDetermineAcsSupport.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C005C340 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C005C3E8 (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C005C828 (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 Pool2; // rax
  __int64 v7; // rdi
  unsigned __int16 *v8; // rsi
  unsigned __int16 v9; // dx
  int updated; // esi
  int v11; // r9d
  char v12; // al
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r10d
  struct _KEVENT *v18; // rbx

  Pool2 = ExAllocatePool2(64LL, 1920LL, 1114202960LL);
  v7 = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  *(_QWORD *)(Pool2 + 8) = a1;
  v8 = (unsigned __int16 *)(Pool2 + 40);
  *(_QWORD *)(a1 + 200) = Pool2;
  PciReadDeviceConfig(
    *(_QWORD *)(Pool2 + 8),
    (unsigned __int8 *)(Pool2 + 40),
    *(unsigned __int8 *)(*(_QWORD *)(Pool2 + 8) + 60LL) + 2,
    2u);
  v9 = *v8;
  if ( (*v8 & 0xF) != 0 )
  {
    if ( _bittest64((const signed __int64 *)(*(_QWORD *)(v7 + 8) + 1432LL), 0x27u) )
    {
      v9 = v9 & 0xFFF0 | 2;
      *v8 = v9;
    }
    *(_DWORD *)v7 = (v9 >> 4) & 0xF;
    updated = ExpressValidateFabricTopology(v7);
    if ( updated < 0 && ((*(_DWORD *)(a1 + 1432) & 0x20000) == 0 || v11 != 4 && v11 != 9 && v11 != 10) )
    {
      *(_DWORD *)(a1 + 1488) |= 2u;
      goto LABEL_33;
    }
    updated = ExpressUpdatePortLineage(v7);
    if ( updated < 0 )
      goto LABEL_33;
    updated = ExpressProcessPortRegisters(v7);
    if ( updated < 0 )
      goto LABEL_33;
    if ( (*(_DWORD *)(a1 + 1408) & 0x10000LL) != 0 )
    {
      updated = ExpressProcessExtendedPortCapabilities(v7, a3);
      if ( updated < 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v7 + 8) + 1488LL) |= 4u;
        goto LABEL_33;
      }
    }
    if ( (unsigned int)(*(_DWORD *)v7 - 9) <= 1 )
      ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v7 + 16), v7);
    if ( a2 )
    {
      *(_OWORD *)(v7 + 428) = *(_OWORD *)(a2 + 712);
      *(_QWORD *)(v7 + 444) = *(_QWORD *)(a2 + 728);
    }
    v12 = *(_BYTE *)(a1 + 48);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        v13 = *(_DWORD *)v7;
        if ( *(_DWORD *)v7 == 4 )
          goto LABEL_25;
        if ( v13 == 5 )
        {
LABEL_18:
          if ( KeGetCurrentPrcb()->CpuVendor == 2 && !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) )
            *(_BYTE *)(a1 + 1872) = 1;
          v14 = ExpressDetermineAcsSupport(v7);
          v15 = *(_QWORD *)(a1 + 144);
          v16 = v14;
          *(_DWORD *)(a1 + 1876) = v14;
          if ( *(_QWORD *)(v15 + 144)
            && (*(_DWORD *)v7 != 6
             || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 104) + 104LL) + 144LL)
             || *(_DWORD *)(*(_QWORD *)(v7 + 32) + 116LL) != 2
             || v14 != 3) )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v7 + 32) + 116LL) < v14 )
              v16 = *(_DWORD *)(*(_QWORD *)(v7 + 32) + 116LL);
            *(_DWORD *)(a1 + 1876) = v16;
          }
          return 0LL;
        }
        if ( v13 == 6 )
        {
LABEL_17:
          if ( v13 != 4 )
            goto LABEL_18;
LABEL_25:
          if ( (unsigned int)PciIsDeviceFeatureEnabled(a1, (const WCHAR *)L"AcsNotRequired") == 2 )
            *(_BYTE *)(a1 + 1872) = 1;
          goto LABEL_18;
        }
      }
    }
    else
    {
      v13 = *(_DWORD *)v7;
      if ( (*(_DWORD *)v7 & 0xFFFFFFF6) == 0 && v13 != 8 )
        goto LABEL_17;
    }
    return 0LL;
  }
  *(_DWORD *)(a1 + 1488) |= 1u;
  updated = -1073741668;
LABEL_33:
  v18 = *(struct _KEVENT **)(a1 + 144);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v18[7], Executive, 0, 0, 0LL);
  ExpressDestroyPort((_QWORD *)v7);
  KeSetEvent(v18 + 7, 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)updated;
}
