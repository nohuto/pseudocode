/*
 * XREFs of WriteGenAddrEx
 * Callers:
 *     PerfControlCpc
 *     WriteGenAddrHiddenEx
 *     WriteGenAddrMaybeHiddenEx
 * Callees:
 *     ReadIoMemRawEx
 *     WriteGenAddr
 *     WriteIoMemRawEx
 */

void __fastcall WriteGenAddrEx(_BYTE *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r11
  unsigned __int64 IoMemRaw; // rax
  unsigned __int8 v5; // cl

  v2 = a2;
  v3 = (__int64)a1;
  if ( *a1 == 127 || *a1 == 1 )
  {
    WriteGenAddr(a1, a2);
  }
  else
  {
    if ( a1[2] || a1[1] != 64 )
    {
      IoMemRaw = ReadIoMemRawEx((__int64)a1);
      v5 = *(_BYTE *)(v3 + 1);
      if ( v5 < 0x40u || *(_BYTE *)(v3 + 2) )
      {
        v2 = IoMemRaw & ~(((1LL << v5) - 1) << *(_BYTE *)(v3 + 2)) | (((1LL << v5) - 1) << *(_BYTE *)(v3 + 2)) & (v2 << *(_BYTE *)(v3 + 2));
      }
    }
    WriteIoMemRawEx(v3, v2);
  }
}
