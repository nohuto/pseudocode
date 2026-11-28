/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00BEE08
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     IppInspectLocalDatagramsOut @ 0x1C003DE10 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCleanupEndpoint @ 0x1C004D768 (QimInspectCleanupEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C004E910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     QimInspectBindEndpoint @ 0x1C0069BE4 (QimInspectBindEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpInspectListenerReceive @ 0x1C00A4A20 (TcpInspectListenerReceive.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B75B4 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B775C (EQoSPolicyFindExactMatch.c)
 *     QimUDPFindExactMatch @ 0x1C01734D0 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01735C4 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSpCounterSetCallback @ 0x1C017A480 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C017B328 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C024BC10 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x1C017AB28 (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
