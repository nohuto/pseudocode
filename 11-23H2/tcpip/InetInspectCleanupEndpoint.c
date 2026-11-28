/*
 * XREFs of InetInspectCleanupEndpoint @ 0x1C00ACC60
 * Callers:
 *     TcpCleanupSynTcb @ 0x1C008E304 (TcpCleanupSynTcb.c)
 *     RawCleanupEndpoint @ 0x1C00A20CC (RawCleanupEndpoint.c)
 *     TcpListenerReceive @ 0x1C00A4E40 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00ACB10 (TcpCleanupListenerWorkQueueRoutine.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x1C004DEF8 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C004E364 (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  __int64 v3; // rdx

  QimInspectCleanupEndpoint((__int64)SpinLock, a2);
  WfpStreamEndpointCleanupBegin(SpinLock, v3);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
