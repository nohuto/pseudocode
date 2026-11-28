/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpTcbAcceptDatagram @ 0x1C008ED5C (TcpTcbAcceptDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C0134068 (TcpEndProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01342FC (TcpRefreshMssAndRetransmitTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  int v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1164) = 0;
  if ( dword_1C02117B4 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v3) = *(_BYTE *)(a1 + 710), (v3 & 0x80u) != 0LL) )
    {
      if ( (byte_1C0219082 & 8) != 0 )
      {
        v5 = 0;
        LOBYTE(v3) = McTemplateK0pqq_EtwWriteTransfer(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (unsigned int)&TCP_TCB_STOP_TIMER,
                       (unsigned int)&v6,
                       a1,
                       a3,
                       v5,
                       a1,
                       0LL);
      }
    }
  }
  return v3;
}
