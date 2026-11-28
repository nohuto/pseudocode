/*
 * XREFs of TcpDereferenceTcb @ 0x1C002B6C4
 * Callers:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0008ED0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C00095A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000A080 (TcpTcbFastDatagram.c)
 *     TcpFreeSendCompletions @ 0x1C0027B48 (TcpFreeSendCompletions.c)
 *     TcpInspectReceive @ 0x1C002B53C (TcpInspectReceive.c)
 *     TcpAbortTcb @ 0x1C002C674 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0032CE0 (TcpEnqueueTcbSend.c)
 *     TcpInspectFin @ 0x1C004ADF8 (TcpInspectFin.c)
 *     TcpSendDatagramsComplete @ 0x1C007E930 (TcpSendDatagramsComplete.c)
 *     TcpUnlinkNcmContext @ 0x1C008BFA0 (TcpUnlinkNcmContext.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009637C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     WfpAleStreamLayerChanged @ 0x1C00986E4 (WfpAleStreamLayerChanged.c)
 *     TcpDeleteTcbWithSource @ 0x1C00A0A60 (TcpDeleteTcbWithSource.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C00A30D0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpConnectionRundown @ 0x1C00CADA4 (TcpConnectionRundown.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DC680 (InetInspectDereferenceEndpoint.c)
 *     InetInspectReceiveComplete @ 0x1C00DC7C0 (InetInspectReceiveComplete.c)
 *     TcpInspectCompleteTcbSend @ 0x1C00DCFC0 (TcpInspectCompleteTcbSend.c)
 *     TcpInjectReceive @ 0x1C00DD3A4 (TcpInjectReceive.c)
 *     InetInspectDisconnectComplete @ 0x1C013DF00 (InetInspectDisconnectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0143200 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C014892C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C014A0E0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C014BA38 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C014DB9C (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C01521A4 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C01523A4 (TcpTcbControlReceive.c)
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
