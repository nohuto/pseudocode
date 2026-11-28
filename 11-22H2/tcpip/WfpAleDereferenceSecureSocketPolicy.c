/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C00BEE30
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054798 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepEndpointCleanup @ 0x1C007CDB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0082AE0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetSecurity @ 0x1C00BAFDC (WfpAlepSetSecurity.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAlepSecureSocketDelete @ 0x1C00BEE80 (WfpAlepSecureSocketDelete.c)
 */

void __fastcall WfpAleDereferenceSecureSocketPolicy(PVOID Entry)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry, 0xFFFFFFFF) == 1 )
  {
    WfpAlepSecureSocketDelete();
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)socketPolicyPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
}
