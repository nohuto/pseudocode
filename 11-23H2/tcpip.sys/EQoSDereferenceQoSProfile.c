/*
 * XREFs of EQoSDereferenceQoSProfile
 * Callers:
 *     EQoSHkeCloseObject
 *     EQoSpCounterSetCallback
 *     EQoSPolicyFindExactMatch
 *     EQoSPolicyFindUrlMatch
 *     EQoSPolicyUDPPartialMatch
 *     IppInspectLocalDatagramsOut
 *     QimInspectBindEndpoint
 *     QimInspectCleanupEndpoint
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpContinueCreateAndConnect
 *     TcpInspectListenerReceive
 *     UdpCloseEndpoint
 * Callees:
 *     EQoSCleanupQoSProfile
 */

void __fastcall EQoSDereferenceQoSProfile(__int64 a1, __int64 a2)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFE) == 3 )
  {
    EQoSCleanupQoSProfile((void **)a1, a2);
  }
}
