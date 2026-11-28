/*
 * XREFs of _InetDereferenceAf @ 0x1C0069A58
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C000194C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C0001FBC (TcpTcbProcessNotificationChannelSetup.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0045370 (InetResolveSockAddrToAf.c)
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0048F1C (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0049560 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     UdpBindEndpointInspectComplete @ 0x1C00573C0 (UdpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0059F20 (TcpBindEndpointInspectComplete.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     InetCleanupSs @ 0x1C006BD10 (InetCleanupSs.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x1C0081784 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpTlProviderIoControl @ 0x1C0090320 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C00970CC (TcpCleanupSynTcb.c)
 *     TcpEnumerateConnections @ 0x1C009DFBC (TcpEnumerateConnections.c)
 *     RawBindEndpointInspectComplete @ 0x1C00A2DD0 (RawBindEndpointInspectComplete.c)
 *     OlmDereferenceAfInfo @ 0x1C00A52C0 (OlmDereferenceAfInfo.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     TcpGetAllGlobalParameters @ 0x1C00ABA90 (TcpGetAllGlobalParameters.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC270 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C00AD030 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetNlNotifyAttachProvider @ 0x1C00BFD10 (InetNlNotifyAttachProvider.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C012D4A8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C012D618 (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountRejectedConnections @ 0x1C012FE68 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0130340 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C0130620 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C01311B4 (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0131350 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0131470 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C01316C0 (TcpSetAllRecoveryStatsParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0135808 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0136C74 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C013AC20 (TcpUnlinkNcmContext.c)
 *     TcpMppEvaluateFootprint @ 0x1C013C7EC (TcpMppEvaluateFootprint.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C0144460 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C0144560 (UdpSetAllGlobalParameters.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0146E00 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0147B50 (RawGetAllGlobalParameters.c)
 * Callees:
 *     InetCleanupAf @ 0x1C012D314 (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r9
  volatile signed __int64 *v2; // r8
  __int64 result; // rax
  signed __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = (volatile signed __int64 *)(*(_QWORD *)v1
                                 + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20))));
  result = _InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v4 - 2;
    if ( v4 == 2 )
      return InetCleanupAf(a1, 2LL, v2, v1);
  }
  return result;
}
