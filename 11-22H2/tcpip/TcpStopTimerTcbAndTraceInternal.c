/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C0004514
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C0145F3C (TcpEndProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C01464E4 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0151BA0 (TcpTcbAcceptDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  int v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1188) = 0;
  if ( dword_1C021A774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v3) = *(_BYTE *)(a1 + 814), (v3 & 0x80u) != 0LL) )
    {
      if ( (byte_1C0221742 & 8) != 0 )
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
