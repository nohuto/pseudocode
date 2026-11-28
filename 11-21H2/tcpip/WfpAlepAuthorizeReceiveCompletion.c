/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1C015C990
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0154350 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01545E0 (WfpAleReleaseAsyncCompletionLocalContext.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeReceiveCompletion(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  unsigned __int64 ListIndex; // rbx

  Next = ListEntry[1].Next;
  if ( Next )
    _InterlockedAnd((volatile signed __int32 *)&Next[3], 0xFFFF7FFF);
  WfpAlepAuthorizeCompletionCommon(ListEntry, a2);
  WfpAleFreeAleIpsecContext((__int64)(&ListEntry[5].Next + 1), 0);
  WfpAleReleaseAsyncCompletionLocalContext((__int64)ListEntry[13].Next, (__int64)ListEntry[14].Next, 0);
  ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
