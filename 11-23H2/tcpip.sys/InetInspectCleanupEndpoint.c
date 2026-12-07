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

__int64 __fastcall InetInspectCleanupEndpoint(_DWORD *SpinLock, __int64 a2)
{
  QimInspectCleanupEndpoint((__int64)SpinLock, a2);
  WfpStreamEndpointCleanupBegin((__int64)SpinLock);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
