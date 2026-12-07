/*
 * XREFs of TcpTcbSignalNotificationChannelEvent
 * Callers:
 *     TcpAcceptFin
 *     TcpDeliverDataToClient
 *     TcpDisconnectTcb
 *     TcpSetSockOptTcb
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, int a3, int a4)
{
  int v6; // ebp
  unsigned int ProcessId; // eax
  int v10; // ecx
  __int64 v11; // [rsp+20h] [rbp-58h]
  unsigned int v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+30h] [rbp-48h]
  int v14; // [rsp+38h] [rbp-40h]
  int v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+48h] [rbp-30h]
  GUID v17; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222708 & 1) != 0 )
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 856));
    v10 = *(_DWORD *)(a1 + 536);
    *(_QWORD *)v17.Data4 = 0LL;
    v16 = v6;
    v15 = a4;
    v14 = a3;
    v13 = v10;
    v12 = ProcessId;
    v11 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)&v17.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      &v17,
      a1,
      v11,
      v12,
      v13,
      v14,
      v15,
      v16);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
