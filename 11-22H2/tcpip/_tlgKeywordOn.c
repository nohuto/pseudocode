/*
 * XREFs of _tlgKeywordOn @ 0x1C0056BEC
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1C0001CB0 (TcpTraceConnectionSummary.c)
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     TcpTcbExtractDatagram @ 0x1C0009EE0 (TcpTcbExtractDatagram.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1C00269C0 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002A9E4 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0047C20 (Ipv6pFragmentPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048B30 (Ipv4pFragmentPacketHelper.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00530FC (WfpAlepAuthorizeConnect.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     IpNlpSetSessionInfo @ 0x1C006FF40 (IpNlpSetSessionInfo.c)
 *     FlUnbindAdapter @ 0x1C00899C0 (FlUnbindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1C008C1F4 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C008EA90 (IpFlcAddInterface.c)
 *     WfpAleAuthHistogramUpload @ 0x1C00A086C (WfpAleAuthHistogramUpload.c)
 *     RawCreateEndpoint @ 0x1C00A0A90 (RawCreateEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     FlpNdisRequestUnderReference @ 0x1C00A96A0 (FlpNdisRequestUnderReference.c)
 *     WfpAleProcessSocketOption @ 0x1C00BA5A4 (WfpAleProcessSocketOption.c)
 *     NetioHistogramUpload @ 0x1C00BF2E0 (NetioHistogramUpload.c)
 *     AlePostProcessClassify @ 0x1C00DDC90 (AlePostProcessClassify.c)
 *     TraceVailGuestPortFailure @ 0x1C013FE98 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0143F90 (OlmNotifyRscIncompatibleCallout.c)
 *     AleQueryConnectionRedirectState @ 0x1C0164910 (AleQueryConnectionRedirectState.c)
 *     WfpAleBfeWatchDogCallback @ 0x1C0172520 (WfpAleBfeWatchDogCallback.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01C14A4 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01CB6F4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0247380 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C0248A6C (LookUpTableFlushComplete.c)
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     RssFindOrCreateAdapter @ 0x1C0253048 (RssFindOrCreateAdapter.c)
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
