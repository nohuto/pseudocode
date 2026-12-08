/*
 * XREFs of InetInspectCleanupEndpoint
 * Callers:
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCreateAndAcceptTcb
 *     TcpInspectListenerReceive
 *     TcpListenerReceive
 * Callees:
 *     QimInspectCleanupEndpoint
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall InetInspectCleanupEndpoint(_DWORD *SpinLock)
{
  QimInspectCleanupEndpoint((__int64)SpinLock);
  WfpStreamEndpointCleanupBegin((__int64)SpinLock);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
