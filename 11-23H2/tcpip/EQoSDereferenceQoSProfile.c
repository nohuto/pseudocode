/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00BF738
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE50 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCleanupEndpoint @ 0x1C004DEF8 (QimInspectCleanupEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004F0A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004F718 (UdpCloseEndpoint.c)
 *     QimInspectBindEndpoint @ 0x1C006A464 (QimInspectBindEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 *     TcpInspectListenerReceive @ 0x1C00A51A0 (TcpInspectListenerReceive.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B7EE4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B808C (EQoSPolicyFindExactMatch.c)
 *     QimUDPFindExactMatch @ 0x1C0174140 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0174234 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C017B140 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C017BFE8 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C024CC10 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C017B7E8 (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
