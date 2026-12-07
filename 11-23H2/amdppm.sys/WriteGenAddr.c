/*
 * XREFs of WriteGenAddr
 * Callers:
 *     C2Idle
 *     C3Idle
 *     C3IdleCheck
 *     PerfControlCpc
 *     SetPerfStateIO
 *     WriteGenAddrEx
 * Callees:
 *     ReadIoMemRaw
 *     WriteIoMemRaw
 */

void __fastcall WriteGenAddr(_BYTE *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r11
  __int64 v3; // r10
  unsigned __int64 IoMemRaw; // rax
  unsigned __int8 v5; // cl

  v2 = a2;
  v3 = (__int64)a1;
  if ( a1 )
  {
    if ( a1[2] || a1[1] != a1[3] )
    {
      IoMemRaw = ReadIoMemRaw((__int64)a1);
      v5 = *(_BYTE *)(v3 + 1);
      if ( v5 < 0x40u || *(_BYTE *)(v3 + 2) )
      {
        v2 = IoMemRaw & ~(((1LL << v5) - 1) << *(_BYTE *)(v3 + 2)) | (((1LL << v5) - 1) << *(_BYTE *)(v3 + 2)) & (v2 << *(_BYTE *)(v3 + 2));
      }
    }
    WriteIoMemRaw(v3, v2);
  }
}
