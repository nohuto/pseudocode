/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAleFreeAleIpsecContext
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAleReleaseAsyncCompletionLocalContext
 */

void __fastcall WfpAlepAuthorizeReceiveCompletion(_QWORD *Entry, __int64 a2)
{
  __int64 v2; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry[2];
  if ( v2 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)Entry, a2);
  WfpAleFreeAleIpsecContext((__int64)(Entry + 11), 0);
  WfpAleReleaseAsyncCompletionLocalContext(Entry[26], Entry[28], 0);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)authorizeContextPPLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
