/*
 * XREFs of _InetDereferenceAf @ 0x1C0087960
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004BE10 (UdpBindEndpointRequestInspectComplete.c)
 *     InetResolveSockAddrToAf @ 0x1C004C320 (InetResolveSockAddrToAf.c)
 *     UdpBindEndpointInspectComplete @ 0x1C004C590 (UdpBindEndpointInspectComplete.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C004CA54 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     TcpCreateListener @ 0x1C0058158 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058720 (TcpCreateListenerWorkQueueRoutine.c)
 *     UdpSetDestinationEndpoint @ 0x1C005BE30 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C005C340 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0067710 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006A2F0 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     TcpCreateEndpoint @ 0x1C006D724 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006DE74 (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C006EFC0 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006F240 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpUnlinkNcmContext @ 0x1C008BFA0 (TcpUnlinkNcmContext.c)
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C009637C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpCountConnectionsForFamily @ 0x1C009734C (TcpCountConnectionsForFamily.c)
 *     TcpEnumerateConnections @ 0x1C00973BC (TcpEnumerateConnections.c)
 *     RawBindEndpointInspectComplete @ 0x1C009B6F0 (RawBindEndpointInspectComplete.c)
 *     OlmDereferenceAfInfo @ 0x1C009CB48 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A068C (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00A311C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00ACB10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C00ACFE0 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 *     TcpGetAllGlobalParameters @ 0x1C00B29B0 (TcpGetAllGlobalParameters.c)
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 *     TcpAfRundown @ 0x1C00CACC4 (TcpAfRundown.c)
 *     InetNlNotifyAttachProvider @ 0x1C00CC470 (InetNlNotifyAttachProvider.c)
 *     UdpCountEndpoints @ 0x1C00DDAE4 (UdpCountEndpoints.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0141908 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C014275C (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0142C00 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0143200 (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C0143894 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0143A50 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0143B70 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01484DC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0149A0C (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014CED0 (TcpTlProviderIoControlCalloutRoutine.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014F350 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01509A0 (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0157230 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0157330 (UdpSetAllGlobalParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0159EF0 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C015ABE0 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C004D480 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C0141774 (InetCleanupAf.c)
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
