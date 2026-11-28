/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C01CB694
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C0E0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     FlpEnableWakeupCapabilities @ 0x1C008C540 (FlpEnableWakeupCapabilities.c)
 *     TcpCreateSynTcb @ 0x1C0098ADC (TcpCreateSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     FlpAddL2UnicastWolPattern @ 0x1C01BAA20 (FlpAddL2UnicastWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01CB6F4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
