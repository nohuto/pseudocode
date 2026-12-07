/*
 * XREFs of TcpDereferenceTcb
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     InetInspectDisconnectComplete
 *     InetInspectReceiveComplete
 *     TcpAbortTcb
 *     TcpConnectionRundown
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpDeleteTcbWithSource
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpEnumerateConnections
 *     TcpFlushDelay
 *     TcpFreeSendCompletions
 *     TcpGetTcbConnectionParameters
 *     TcpInjectReceive
 *     TcpInspectCompleteTcbSend
 *     TcpInspectFin
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpMatchControlReceive
 *     TcpMatchReceive
 *     TcpNotificationChannelTcbWorkQueueRoutine
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpQuerySecurityTcbWorkQueueRoutine
 *     TcpRecordSoftErrorDatagram
 *     TcpSendDatagramsComplete
 *     TcpSetConnectionObject
 *     TcpSetSockOptTcb
 *     TcpTcbControlReceive
 *     TcpTcbFastDatagram
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTcbProcessNotificationChannelUnmarkRequest
 *     TcpTcbReceive
 *     TcpUnlinkNcmContext
 *     WfpAleStreamLayerChanged
 * Callees:
 *     TcpCleanupTcb
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 104) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
  {
    TcpCleanupTcb(a1);
  }
  return v1;
}
