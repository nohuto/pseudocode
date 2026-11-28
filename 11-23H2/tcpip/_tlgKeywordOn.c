/*
 * XREFs of _tlgKeywordOn @ 0x1C005737C
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     TcpTcbExtractDatagram @ 0x1C0009EE0 (TcpTcbExtractDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C0026A00 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00480F0 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C00492C0 (Ipv4pFragmentPacketHelper.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C006BEEC (TcpCreateAndConnectTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C00707A0 (IpNlpSetSessionInfo.c)
 *     FlUnbindAdapter @ 0x1C008A140 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C008C974 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C008F210 (IpFlcAddInterface.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A0FEC (WfpAleAuthHistogramUpload.c)
 *     RawCreateEndpoint @ 0x1C00A1210 (RawCreateEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     WfpAleProcessSocketOption @ 0x1C00BAED4 (WfpAleProcessSocketOption.c)
 *     NetioHistogramUpload @ 0x1C00BFC10 (NetioHistogramUpload.c)
 *     AlePostProcessClassify @ 0x1C00DE9D0 (AlePostProcessClassify.c)
 *     TraceVailGuestPortFailure @ 0x1C01409B8 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0144AB0 (OlmNotifyRscIncompatibleCallout.c)
 *     AleQueryConnectionRedirectState @ 0x1C0165580 (AleQueryConnectionRedirectState.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0173190 (WfpAleBfeWatchDogCallback.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01C2354 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01CC5A4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C0249A6C (LookUpTableFlushComplete.c)
 *     RssCreateAdapter @ 0x1C02538A0 (RssCreateAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0254048 (RssFindOrCreateAdapter.c)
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
