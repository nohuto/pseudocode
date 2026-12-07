/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     AlePostProcessClassify
 *     AleQueryConnectionRedirectState
 *     FlpNdisDirectRequestUnderReference
 *     FlpNdisRequestUnderReference
 *     FlpOpenAdapterComplete
 *     FlUnbindAdapter
 *     IpFlcAddInterface
 *     IpNlpSetSessionInfo
 *     IppLogRouteDgdStateChange
 *     Ipv4pFragmentPacketHelper
 *     Ipv6pFragmentPacketHelper
 *     LookUpTableFlushComplete
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     NetioHistogramUpload
 *     OlmNotifyRscIncompatibleCallout
 *     RawCreateEndpoint
 *     RssControlAddInterface
 *     RssCreateAdapter
 *     RssFindOrCreateAdapter
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpCreateAndConnectTcbComplete
 *     TcpShutdownTcb
 *     TcpTcbExtractDatagram
 *     TcpTraceConnectionSummary
 *     TraceVailGuestPortFailure
 *     WfpAleAuthHistogramUpload
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine
 *     WfpAleBfeWatchDogCallback
 *     WfpAlepAuthorizeConnect
 *     WfpAleProcessSocketOption
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
  {
    return 1;
  }
  return v2;
}
