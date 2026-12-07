/*
 * XREFs of TcpContinueProbeTcbSend
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpComputeProbeRtoTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerTcbAndTraceInternal
 *     WPP_SF_qDD
 */

void __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 761);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 761) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 761) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 128));
  }
  *(_DWORD *)(a1 + 756) = 0;
  *(_BYTE *)(a1 + 760) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(a1, 0, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
