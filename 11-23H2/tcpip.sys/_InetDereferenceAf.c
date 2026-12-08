/*
 * XREFs of _InetDereferenceAf
 * Callers:
 *     InetCleanupSs
 *     InetNlNotifyAttachProvider
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     InetResolveSockAddrPairToPathAndAf
 *     InetResolveSockAddrToAf
 *     InetResolveSockAddrToLocalAddressAndAf
 *     OlmDereferenceAfInfo
 *     RawBindEndpointInspectComplete
 *     RawCleanupEndpoint
 *     RawContinueSetDestinationEndpoint
 *     RawCreateEndpoint
 *     RawGetAllGlobalParameters
 *     RawSendMessagesOnPathCreation
 *     TcpAcquireAndInspectWildcardPort
 *     TcpAfRundown
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTimeWaitTcb
 *     TcpCountConnectionsForFamily
 *     TcpCountRejectedConnections
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpEnumerateConnections
 *     TcpGetAllGlobalExParameters
 *     TcpGetAllGlobalParameters
 *     TcpGetConnectionObject
 *     TcpGetTcbConnectionParameters
 *     TcpInspectFindAndReferenceTcb
 *     TcpMppEvaluateFootprint
 *     TcpQueryRscPerformanceCounters
 *     TcpResolveConnectRequestToPathAndAf
 *     TcpSetAllGlobalExParameters
 *     TcpSetAllGlobalParameters
 *     TcpSetConnectionObject
 *     TcpTcbProcessNotificationChannelSetup
 *     TcpTcbProcessNotificationChannelSetupRequest
 *     TcpTlProviderIoControlCalloutRoutine
 *     TcpUnlinkNcmContext
 *     UdpBindEndpointInspectComplete
 *     UdpBindEndpointRequestInspectComplete
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 *     UdpCountEndpoints
 *     UdpCreateEndpoint
 *     UdpQueryUroPerformanceCounters
 *     UdpSetAllGlobalParameters
 *     UdpSetDestinationEndpoint
 * Callees:
 *     CarReleaseCacheAwareReference
 *     InetCleanupAf
 */

void __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r9

  if ( CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16)) )
  {
    InetCleanupAf(v1);
  }
}
