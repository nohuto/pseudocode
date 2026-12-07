/*
 * XREFs of TcpStopTimerTcbAndTraceInternal
 * Callers:
 *     TcpDeliverDataToClient
 *     TcpEndProbeTcbSend
 *     TcpFlushTcbDelivery
 *     TcpIoControlTcb
 *     TcpRefreshMssAndRetransmitTcbSend
 *     TcpSetSockOptTcb
 *     TcpTcbAcceptDatagram
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, int a3)
{
  __int64 v3; // rax
  int v6; // [rsp+28h] [rbp-30h]
  GUID v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1188) = 0;
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (LOBYTE(v3) = *(_BYTE *)(a1 + 814), (v3 & 0x80u) != 0LL) )
    {
      if ( (unk_1C0222702 & 8) != 0 )
      {
        v6 = 0;
        *(_QWORD *)v7.Data4 = 0LL;
        *(_QWORD *)&v7.Data1 = a1;
        LOBYTE(v3) = McTemplateK0pqq_EtwWriteTransfer(
                       MICROSOFT_TCPIP_PROVIDER_Context,
                       &TCP_TCB_STOP_TIMER,
                       &v7,
                       a1,
                       a3,
                       v6);
      }
    }
  }
  return v3;
}
