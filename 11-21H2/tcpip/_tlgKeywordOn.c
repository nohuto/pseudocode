/*
 * XREFs of _tlgKeywordOn @ 0x1C00632F4
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C001D0AC (IppLogRouteDgdStateChange.c)
 *     TcpTcbExtractDatagram @ 0x1C0024650 (TcpTcbExtractDatagram.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0040540 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0040A70 (Ipv6pFragmentPacketHelper.c)
 *     TcpCreateAndConnectTcb @ 0x1C004724C (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005A188 (WfpAlepAuthorizeConnect.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C007D560 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     WfpAleProcessSocketOption @ 0x1C0088374 (WfpAleProcessSocketOption.c)
 *     FlUnbindAdapter @ 0x1C0091F20 (FlUnbindAdapter.c)
 *     IpFlcAddInterface @ 0x1C0097DE0 (IpFlcAddInterface.c)
 *     FlpOpenAdapterComplete @ 0x1C00A3A70 (FlpOpenAdapterComplete.c)
 *     RawCreateEndpoint @ 0x1C00A87C0 (RawCreateEndpoint.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A93C8 (WfpAleAuthHistogramUpload.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00B0E38 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     NetioHistogramUpload @ 0x1C00B3780 (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C012C558 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C01326A0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C013953C (TcpTraceConnectionSummary.c)
 *     AlePostProcessClassify @ 0x1C0155850 (AlePostProcessClassify.c)
 *     AleQueryConnectionRedirectState @ 0x1C0155CB0 (AleQueryConnectionRedirectState.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0163EC0 (WfpAleBfeWatchDogCallback.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B6A58 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01C2ED0 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C023EFBC (LookUpTableFlushComplete.c)
 *     RssFindOrCreateAdapter @ 0x1C02487B4 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C0249C3C (RssUpdateAdapterProcessorInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
