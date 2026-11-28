/*
 * XREFs of McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpFlushTcbDelivery @ 0x1C0043CA4 (TcpFlushTcbDelivery.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0043F0C (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpCreateTimeWaitTcb @ 0x1C00666D8 (TcpCreateTimeWaitTcb.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbSetReassembly @ 0x1C00743E4 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C008ED5C (TcpTcbAcceptDatagram.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     TcpBeginProbeTcbSend @ 0x1C0133D48 (TcpBeginProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0134068 (TcpEndProbeTcbSend.c)
 *     NdkpiReject @ 0x1C01BE7F0 (NdkpiReject.c)
 *     ndkpiRequestCompletionCore @ 0x1C01BF358 (ndkpiRequestCompletionCore.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
