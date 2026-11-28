/*
 * XREFs of _InetDereferenceAf @ 0x1C0086FC0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004B680 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C004BB90 (InetResolveSockAddrToAf.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004BE00 (UdpBindEndpointInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C004C2C4 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     TcpCreateListener @ 0x1C00579C8 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0057FA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x1C005B6B0 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005BBC0 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0069A70 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006CEB4 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006D564 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006E760 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpUnlinkNcmContext @ 0x1C008B820 (TcpUnlinkNcmContext.c)
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0095BFC (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpCountConnectionsForFamily @ 0x1C0096BCC (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateConnections @ 0x1C0096C3C (TcpEnumerateConnections.c)
 *     RawBindEndpointInspectComplete @ 0x1C009AF70 (RawBindEndpointInspectComplete.c)
 *     OlmDereferenceAfInfo @ 0x1C009C3C8 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009FF0C (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00A299C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00AC760 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 *     TcpGetAllGlobalParameters @ 0x1C00B2080 (TcpGetAllGlobalParameters.c)
 *     TcpSetConnectionObject @ 0x1C00BCA20 (TcpSetConnectionObject.c)
 *     TcpAfRundown @ 0x1C00CA394 (TcpAfRundown.c)
 *     InetNlNotifyAttachProvider @ 0x1C00CBB40 (InetNlNotifyAttachProvider.c)
 *     UdpCountEndpoints @ 0x1C00DCDA4 (UdpCountEndpoints.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0140DE8 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C0141C3C (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C01420E0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01426E0 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C0142D74 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0142F30 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143050 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01479BC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0148EEC (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014C7F0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014EC70 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01502C0 (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0156AB0 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0156BB0 (UdpSetAllGlobalParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0159330 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C015A020 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C004CCF0 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C0140C54 (InetCleanupAf.c)
 */

char __fastcall InetDereferenceAf(__int64 a1)
{
  char result; // al
  __int64 v2; // r9

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16));
  if ( result )
    return InetCleanupAf(v2);
  return result;
}
