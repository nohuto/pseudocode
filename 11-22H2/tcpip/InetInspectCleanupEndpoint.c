/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C00AC3E0
 * Callers:
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x1C004D768 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004DBD4 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v3; // rdx

  QimInspectCleanupEndpoint((__int64)SpinLock, a2);
  WfpStreamEndpointCleanupBegin(SpinLock, v3);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
