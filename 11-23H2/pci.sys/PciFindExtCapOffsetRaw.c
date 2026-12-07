/*
 * XREFs of PciFindExtCapOffsetRaw
 * Callers:
 *     PciIsDeviceThunderboltRaw
 *     PciReadNextARIFunctionRaw
 *     PciTryEnableBridgeARIRaw
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PciFindCapOffsetRaw
 *     PciReadConfigRaw
 */

__int64 __fastcall PciFindExtCapOffsetRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int16 a4,
        unsigned __int8 (__fastcall *a5)(__int64, _QWORD, _QWORD, _QWORD, _QWORD),
        int a6)
{
  __int64 result; // rax
  unsigned int v11; // edi
  __int64 v12; // [rsp+20h] [rbp-18h]
  __int16 v13; // [rsp+28h] [rbp-10h]

  a6 = 0;
  result = PciFindCapOffsetRaw(a1, a2, a3, 16, v12, v13);
  if ( (_DWORD)result )
  {
    v11 = 256;
    while ( v11 - 256 <= 0xEFC )
    {
      if ( (v11 & 3) != 0 )
      {
        break;
      }
      PciReadConfigRaw(a1, a2, a3, (unsigned __int8 *)&a6, v11, 4);
      if ( (_WORD)a6 == 0xFFFF )
      {
        break;
      }
      if ( (_WORD)a6 != a4 || a5 && !a5(a1, a2, a3, v11, 0LL) )
      {
        v11 = HIWORD(a6) >> 4;
        if ( v11 )
        {
          continue;
        }
      }
      return v11;
    }
    return 0;
  }
  return result;
}
