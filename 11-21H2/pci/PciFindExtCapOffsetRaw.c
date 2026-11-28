/*
 * XREFs of PciFindExtCapOffsetRaw @ 0x1C0005B94
 * Callers:
 *     PciSriovBusNumbersRaw @ 0x1C00073B0 (PciSriovBusNumbersRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000A620 (PciIsDeviceThunderboltRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DC0C (PciTryEnableBridgeARIRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001BC1C (PciReadNextARIFunctionRaw.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C0006110 (PciReadConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  __int16 v6; // r15
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // [rsp+20h] [rbp-18h]

  a6 = 0;
  v6 = a4;
  LOBYTE(a4) = 16;
  v7 = a3;
  v8 = a2;
  result = PciFindCapOffsetRaw(a1, a2, a3, a4);
  if ( (_DWORD)result )
  {
    v11 = 256;
    while ( v11 - 256 <= 0xEFC )
    {
      if ( (v11 & 3) != 0 )
        break;
      LODWORD(v12) = v11;
      PciReadConfigRaw(a1, v8, v7, &a6, v12, 4);
      if ( (_WORD)a6 == 0xFFFF )
        break;
      if ( (_WORD)a6 != v6 || a5 && !a5(a1, v8, v7, v11, 0LL) )
      {
        v11 = HIWORD(a6) >> 4;
        if ( v11 )
          continue;
      }
      return v11;
    }
    return 0;
  }
  return result;
}
