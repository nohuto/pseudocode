/*
 * XREFs of TcpDereferenceTcb @ 0x1C002B684
 * Callers:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpFreeSendCompletions @ 0x1C0027B08 (TcpFreeSendCompletions.c)
 *     TcpInspectReceive @ 0x1C002B4FC (TcpInspectReceive.c)
 *     TcpAbortTcb @ 0x1C002C634 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FAE8 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CA0 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x1C004A668 (TcpInspectFin.c)
 *     TcpSendDatagramsComplete @ 0x1C007DF90 (TcpSendDatagramsComplete.c)
 *     TcpUnlinkNcmContext @ 0x1C008B820 (TcpUnlinkNcmContext.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0095BFC (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpEnumerateConnections @ 0x1C0096C3C (TcpEnumerateConnections.c)
 *     WfpAleStreamLayerChanged @ 0x1C0097F64 (WfpAleStreamLayerChanged.c)
 *     TcpDeleteTcbWithSource @ 0x1C00A02E0 (TcpDeleteTcbWithSource.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00A2950 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00CA474 (TcpConnectionRundown.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     InetInspectReceiveComplete @ 0x1C00DBA80 (InetInspectReceiveComplete.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00DC280 (TcpInspectCompleteTcbSend.c)
 *     TcpInjectReceive @ 0x1C00DC664 (TcpInjectReceive.c)
 *     InetInspectDisconnectComplete @ 0x1C013D3E0 (InetInspectDisconnectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0147E0C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C01495C0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C014AF18 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014D4BC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0151AC4 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C0151CC4 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0015C3C (TcpCleanupTcb.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
    TcpCleanupTcb(a1);
  return v1;
}
