/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x1C015D000
 * Callers:
 *     <none>
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C015CA40 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rdi
  __int64 v3; // rax
  __int16 v4; // dx
  unsigned __int64 ListIndex; // rdi

  Next = ListEntry[1].Next;
  LODWORD(v3) = a2;
  v4 = WORD2(ListEntry[14].Next);
  if ( WORD1(ListEntry[14].Next) != v4 )
  {
    WORD1(ListEntry[14].Next) = v4;
    v3 = WfpAleSecureSocketAdd((__int64)Next, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, ListEntry, 0LL);
    if ( !v3 )
      return (PSLIST_ENTRY)WfpAleDereferenceEndpoint((__int64)Next, 12);
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v3);
  _InterlockedAnd((volatile signed __int32 *)&Next[3], 0xFFFF7FFF);
  ListIndex = PplpRetrieveListIndex((__int64)authorizeContextPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
