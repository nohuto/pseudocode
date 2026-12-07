/*
 * XREFs of SOCKADDR_SIZE
 * Callers:
 *     Icmpv6ReceiveDatagrams
 *     InetLogPacketDrop
 *     InetValidateIoctlRequestAsAddress
 *     IppFindNextHopAtDpc
 *     IppGetAddressesFromRoute
 *     IppLogPacketDiscard
 *     IppLogRouteBlockedEvent
 *     IppLogRouteLookupEvent
 *     IppLogRouteSelectionEvent
 *     IppLogSourceConstraint
 *     IppLogSrcAddrLookupEvent
 *     IppLoopbackEnqueue
 *     IppProtocolNeighborRundown
 *     IppSendControl
 *     IppTraceAddressChangeNotificationEvent
 *     IppTraceDadStateChangeEvent
 *     IppTraceDisconnectInterface
 *     IppTraceNeighborChangeNotificationEvent
 *     IppTraceNeighborDiscovery
 *     IppTraceNeighborState
 *     IppTraceSourceAddressSelection
 *     IppTraceWolAddress
 *     IppTraceWolContext
 *     LogEtwIcmpDrop
 *     LogEtwIcmpMessage
 *     RawBindEndpointInspectComplete
 *     RawBindEndpointRequestInspectComplete
 *     RawCreateAndActivateEndpoint
 *     RawCreateMessageIndication
 *     RawIoControlEndpoint
 *     RawSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpAbortTcb
 *     TcpAcquireAndInspectWildcardPort
 *     TcpBeginTcbRcvBufTuning
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpCloseEndpoint
 *     TcpCloseTcb
 *     TcpConnectionRundown
 *     TcpConnectTimeout
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbCancelRoutine
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpDeliverDataToClient
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTimeout
 *     TcpEndTcbRcvBufTuning
 *     TcpEnqueueTcbSend
 *     TcpFinishDeferredPortSelection
 *     TcpGetSockOptTcb
 *     TcpInsertTcb
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     TcpIoControlEndpoint
 *     TcpIoControlListener
 *     TcpIoControlTcb
 *     TcpNlClientLocalAddressChange
 *     TcpProcessExpiredTcbTimers
 *     TcpReleaseDelayedConnection
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpResetSend
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpResolveConnectRequestToPorts
 *     TcpResolveModifiedConnectRequestToPathAndAf
 *     TcpResolveModifiedConnectRequestToPorts
 *     TcpRetransmitTimeout
 *     TcpRtoTimeout
 *     TcpSelectWildcardPort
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
 *     UdpCreateAndActivateEndpoint
 *     UdpCreateMessageIndication
 *     UdpQueryOffloadSupport
 *     UdpSendMessages
 *     UdpSendMessagesOnPath
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepDeleteEntryFromTable
 * Callees:
 *     <none>
 */

UCHAR __stdcall SOCKADDR_SIZE(ADDRESS_FAMILY af)
{
  if ( af >= 0x23u )
  {
    return sockaddr_size[0];
  }
  else
  {
    return sockaddr_size[af];
  }
}
