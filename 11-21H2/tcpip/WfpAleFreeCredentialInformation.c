/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x1C0163550
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C007E3B8 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeCredentialInformation(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY v2; // rcx
  unsigned __int64 ListIndex; // rdi

  v2 = ListEntry + 1;
  if ( v2->Next )
    WfpPoolFree((void **)&v2->Next);
  if ( ListEntry[2].Next )
    WfpPoolFree((void **)&ListEntry[2].Next);
  if ( ListEntry[3].Next )
    WfpPoolFree((void **)&ListEntry[3].Next);
  ListIndex = PplpRetrieveListIndex((__int64)credentialInformationPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  ++*(_DWORD *)(ListIndex + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(
                         ListEntry,
                         ListIndex);
}
