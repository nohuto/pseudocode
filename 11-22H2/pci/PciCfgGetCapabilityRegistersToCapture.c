/*
 * XREFs of PciCfgGetCapabilityRegistersToCapture @ 0x1C005A358
 * Callers:
 *     ExpressCompatibilitySaveExtendedCapabilities @ 0x1C005A258 (ExpressCompatibilitySaveExtendedCapabilities.c)
 *     ExpressSaveExtendedPortCapabilityPointers @ 0x1C00707C0 (ExpressSaveExtendedPortCapabilityPointers.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciCfgGetCapabilityRegistersToCapture(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        char a4,
        PRTL_BITMAP BitMapHeader)
{
  ULONG v5; // ebx
  _WORD *v7; // rax
  unsigned int v8; // edi
  unsigned int v9; // ecx
  ULONG v10; // r8d
  unsigned __int16 v11; // cx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rax

  v5 = a2;
  if ( PciCfgManagedBySecurePci )
    return 0LL;
  v7 = &PciStandardCapabilityRegisters;
  if ( !a4 )
    v7 = &PciExtendedCapabilityRegisters;
  v8 = a4 != 0 ? 0xFFFFFFFE : 0;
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
    v11 = v7[1];
    if ( !v11 )
    {
      v13 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v7 + 1);
      if ( !v13 || (v11 = v13(a1, a2)) == 0 )
      {
LABEL_8:
        v10 = v8 + 4;
        goto LABEL_11;
      }
    }
    v10 = v11;
LABEL_11:
    RtlClearBits(BitMapHeader, v5, v10);
    return 0LL;
  }
  return 3221225858LL;
}
