/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x1C005AF88
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005AE88 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C0070810 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     Feature_629039417__private_IsEnabledDeviceUsage @ 0x1C000DC78 (Feature_629039417__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  unsigned int v5; // ebx
  _WORD *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // ecx
  int v10; // eax
  _RTL_BITMAP *v11; // rcx
  ULONG v12; // edx
  ULONG v13; // r8d
  unsigned __int16 v14; // di
  __int64 (__fastcall *v15)(__int64, _QWORD); // rax
  int IsEnabledDeviceUsage; // eax

  v5 = a2;
  if ( PciCfgManagedBySecurePci )
    return 0LL;
  v7 = &PciStandardCapabilityRegisters;
  if ( !a4 )
    v7 = &PciExtendedCapabilityRegisters;
  v8 = a4 != 0 ? 2 : 4;
  if ( (a2 & 3) == 0 )
  {
    v9 = 0;
    while ( *v7 != a3 )
    {
      ++v9;
      v7 += 8;
      if ( v9 >= (a4 != 0 ? 10 : 17) )
        goto LABEL_8;
    }
    v14 = v7[1];
    if ( v14 || (v15 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1)) != 0LL && (v14 = v15(a1, a2)) != 0 )
    {
      IsEnabledDeviceUsage = Feature_629039417__private_IsEnabledDeviceUsage();
      v11 = BitMapHeader;
      v12 = v5;
      if ( !IsEnabledDeviceUsage )
      {
        v13 = v14;
        goto LABEL_19;
      }
      if ( v5 < BitMapHeader->SizeOfBitMap )
      {
        v13 = v14;
        if ( v14 <= BitMapHeader->SizeOfBitMap - v5 )
          goto LABEL_19;
      }
    }
    else
    {
LABEL_8:
      v10 = Feature_629039417__private_IsEnabledDeviceUsage();
      v11 = BitMapHeader;
      v12 = v5;
      if ( !v10 || v5 < BitMapHeader->SizeOfBitMap && v8 <= BitMapHeader->SizeOfBitMap - v5 )
      {
        v13 = v8;
LABEL_19:
        RtlClearBits(v11, v12, v13);
        return 0LL;
      }
    }
  }
  return 3221225858LL;
}
