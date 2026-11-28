/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0004514 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0027B60 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpRtoTimeout @ 0x1C0029D4C (TcpRtoTimeout.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A8D8 (TcpTcbChangeCongestionState.c)
 *     TcpTcbSetReassembly @ 0x1C002D5BC (TcpTcbSetReassembly.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     TcpCreateTimeWaitTcb @ 0x1C004AA84 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006B490 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpBeginProbeTcbSend @ 0x1C008ACA8 (TcpBeginProbeTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1C00B5CE0 (TcpTcbKeepAliveSend.c)
 *     ndkpiRequestCompletionCore @ 0x1C00BEB38 (ndkpiRequestCompletionCore.c)
 *     TcpEndProbeTcbSend @ 0x1C0145F3C (TcpEndProbeTcbSend.c)
 *     TcpTcbChangeFastopenState @ 0x1C01466C0 (TcpTcbChangeFastopenState.c)
 *     NdkpiReject @ 0x1C01C76F0 (NdkpiReject.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-40h]
  __int64 v7; // [rsp+48h] [rbp-38h]
  va_list v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  va_list v10; // [rsp+60h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va; // [rsp+B0h] [rbp+30h]
  va_list va1; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v13 = va_arg(va1, _QWORD);
  v12 = a4;
  v7 = 8LL;
  v9 = 4LL;
  v6 = &v12;
  va_copy(v8, va);
  va_copy(v10, va1);
  v11 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v5);
}
