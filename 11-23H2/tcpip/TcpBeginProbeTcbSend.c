/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C008B428
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C008B4F4 (TcpComputeProbeRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  unsigned int LockArray_high; // ebx
  int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  int v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222703 & 2) != 0 )
  {
    v6 = 0;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ZERO_WINDOW_PROBING_BEGIN,
      (unsigned int)&v7,
      a1,
      *(_DWORD *)(a1 + 128),
      v6,
      a1,
      0LL);
  }
  *(_DWORD *)(a1 + 120) |= 0x20u;
  *(_WORD *)(a1 + 760) = 0;
  *(_DWORD *)(a1 + 756) = 0;
  v2 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(a1, 0, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
