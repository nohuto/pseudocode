/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C0002234
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C004A7B8 (TcpAcceptFin.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00941B4 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  int v6; // ebp
  char ProcessId; // al
  int v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221748 & 1) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 856));
    v10 = v6;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v11,
      a1,
      *(_QWORD *)(a1 + 32),
      ProcessId,
      *(_DWORD *)(a1 + 536),
      a3,
      a4,
      v10,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
