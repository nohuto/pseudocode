/*
 * XREFs of TcpDereferenceTcb @ 0x1C00461D8
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0001F70 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpMatchReceive @ 0x1C001FA60 (TcpMatchReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C0021920 (TcpLeaveTcbDelivery.c)
 *     TcpTcbReceive @ 0x1C0021AA0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0022450 (TcpTcbFastDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C0027100 (TcpEnqueueTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpInspectReceive @ 0x1C0044D04 (TcpInspectReceive.c)
 *     TcpFreeSendCompletions @ 0x1C0045124 (TcpFreeSendCompletions.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0046090 (TcpAbortTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpInspectFin @ 0x1C006445C (TcpInspectFin.c)
 *     TcpSendDatagramsComplete @ 0x1C007E9A0 (TcpSendDatagramsComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeleteTcbWithSource @ 0x1C0091CD0 (TcpDeleteTcbWithSource.c)
 *     WfpAleStreamLayerChanged @ 0x1C00A0498 (WfpAleStreamLayerChanged.c)
 *     TcpConnectionRundown @ 0x1C00BE7B8 (TcpConnectionRundown.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 *     InetInspectDereferenceEndpoint @ 0x1C01295E0 (InetInspectDereferenceEndpoint.c)
 *     InetInspectDisconnectComplete @ 0x1C0129680 (InetInspectDisconnectComplete.c)
 *     InetInspectReceiveComplete @ 0x1C01298E0 (InetInspectReceiveComplete.c)
 *     TcpMatchControlReceive @ 0x1C012ED3C (TcpMatchControlReceive.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C012EF14 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbControlReceive @ 0x1C012F164 (TcpTcbControlReceive.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     TcpInspectCompleteTcbSend @ 0x1C01341B4 (TcpInspectCompleteTcbSend.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0135C54 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C0137460 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C01392AC (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C013AC20 (TcpUnlinkNcmContext.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C013DDF0 (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpCleanupTcb @ 0x1C0071858 (TcpCleanupTcb.c)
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
