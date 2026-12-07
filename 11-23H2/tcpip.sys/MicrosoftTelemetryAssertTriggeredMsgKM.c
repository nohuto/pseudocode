/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     FlpAddL2UnicastWolPattern
 *     FlpEnableWakeupCapabilities
 *     FlpSetDirectTcpPattern
 *     RssCreateAdapter
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateSynTcb
 *     UdpCleanupEndpointWorkQueueRoutine
 *     UdpCloseEndpoint
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0LL, 0LL, 0xFFFFFFFFLL, -1, a1);
}
