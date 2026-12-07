/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel
 * Callers:
 *     RawBindEndpointInspectComplete
 *     RawBindEndpointRequestInspectComplete
 *     RawSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBeginTcbRcvBufTuning
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCloseEndpoint
 *     TcpCloseTcb
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpDeliverDataToClient
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTimeout
 *     TcpEndTcbRcvBufTuning
 *     TcpEnqueueTcbSend
 *     TcpFinishDeferredPortSelection
 *     TcpInsertTcb
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpNlClientLocalAddressChange
 *     TcpProcessExpiredTcbTimers
 *     TcpReleaseDelayedConnection
 *     TcpResetSend
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpShutdownTcb
 *     TcpSystemAbortTcb
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 *     TcpTlEndpointCloseEndpointCalloutRoutine
 *     TcpTraceConnectionSummary
 *     TcpTryToStartSynOrRstValidation
 *     TcpUnbindListenerWorkQueueRoutine
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCloseEndpoint
 *     UdpQueryOffloadSupport
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel
 */

char *__fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, char a2, __int64 a3, USHORT a4)
{
  __int64 v5; // rax
  const IN_ADDR *v6; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v7; // eax

  if ( a3 )
  {
    v5 = *(_QWORD *)(a3 + 16);
    v6 = *(const IN_ADDR **)v5;
    v7 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v5 + 8);
  }
  else
  {
    v7 = scopeid_unspecified.0;
    v6 = (const IN_ADDR *)&in6addr_any;
    if ( *(_WORD *)(a1 + 24) != 23 )
    {
      v6 = &in4addr_any;
    }
  }
  return InetFormatSockAddrAtDispatchLevel(*(_WORD *)(a1 + 24), a2, 0, v6, (SCOPE_ID)v7, a4);
}
