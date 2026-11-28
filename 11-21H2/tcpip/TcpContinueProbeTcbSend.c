/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C0133F7C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0133F38 (TcpComputeProbeRtoTcbSend.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 */

void __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 657);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 657) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 657) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_DWORD *)(a1 + 652) = 0;
  *(_BYTE *)(a1 + 656) = 0;
  v4 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(a1, 0LL, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
