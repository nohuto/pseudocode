/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C0001DBC
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  int v6; // ebp
  char ProcessId; // al
  int v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219088 & 1) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 752));
    v10 = v6;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v11,
      a1,
      *(_QWORD *)(a1 + 32),
      ProcessId,
      *(_DWORD *)(a1 + 432),
      a3,
      a4,
      v10,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
