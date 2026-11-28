/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1C016AE00
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C00DD980 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0163430 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeReceiveCompletion(_QWORD *Entry, __int64 a2)
{
  __int64 v2; // rax
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry[2];
  if ( v2 )
    _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  WfpAlepAuthorizeCompletionCommon(Entry, a2);
  WfpAleFreeAleIpsecContext((__int64)(Entry + 11), 0);
  WfpAleReleaseAsyncCompletionLocalContext(Entry[26], Entry[28], 0);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)authorizeContextPPLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
