/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C0133D48
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00687F4 (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpComputeProbeRtoTcbSend @ 0x1C0133F38 (TcpComputeProbeRtoTcbSend.c)
 */

void __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  unsigned int LockArray_high; // ebx
  int v5; // edi
  unsigned __int64 MicrosecondCount; // rax
  int v7; // [rsp+20h] [rbp-38h]
  int v8; // [rsp+28h] [rbp-30h]
  GUID v9; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 2) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 124);
    v8 = 0;
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    v7 = v2;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_BEGIN, &v9, a1, v7, v8);
  }
  *(_WORD *)(a1 + 120) |= 0x20u;
  *(_WORD *)(a1 + 656) = 0;
  *(_DWORD *)(a1 + 652) = 0;
  v3 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = v3;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(a1, 0LL, v5, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
