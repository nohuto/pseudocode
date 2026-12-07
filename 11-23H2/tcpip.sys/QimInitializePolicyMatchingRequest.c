/*
 * XREFs of QimInitializePolicyMatchingRequest
 * Callers:
 *     IppInspectLocalDatagramsOut
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     TcpContinueCreateAndConnect
 *     TcpInspectListenerReceive
 * Callees:
 *     <none>
 */

__int64 __fastcall QimInitializePolicyMatchingRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL);
    result = *(unsigned int *)(*(_QWORD *)(a2 + 8) + 56LL);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)(a1 + 16) = result;
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
