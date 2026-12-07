/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy
 * Callers:
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAlepSetSecurity
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAlepSecureSocketDelete
 */

void __fastcall WfpAleDereferenceSecureSocketPolicy(PVOID Entry)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry, 0xFFFFFFFF) == 1 )
  {
    WfpAlepSecureSocketDelete((__int64)Entry);
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)socketPolicyPPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
