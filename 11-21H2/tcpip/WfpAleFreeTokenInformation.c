/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C008C280
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0061304 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C008F3D0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleFree @ 0x1C00C7A08 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  _SLIST_ENTRY *Next; // rsi
  unsigned __int64 ListIndex; // rdi
  unsigned __int64 v4; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp+8h] BYREF

  ListEntry = (PSLIST_ENTRY)a1;
  v1 = (PSLIST_ENTRY)a1;
  if ( *(_QWORD *)(a1 + 120) )
  {
    WfpAleFree((*(_DWORD *)(a1 + 28) >> 1) & 1, fqbnAttributesLookasideList);
    *((_QWORD *)&v1[7].Next + 1) = 0LL;
  }
  Next = v1[7].Next;
  if ( Next )
  {
    ListIndex = PplpRetrieveListIndex(packageIdLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, Next);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(Next, ListIndex);
    }
    v1[7].Next = 0LL;
    v1 = ListEntry;
  }
  if ( v1[9].Next )
  {
    WfpPoolFree((void **)&v1[9].Next);
    v1[9].Next = 0LL;
  }
  if ( v1[11].Next )
  {
    WfpAleFree((*((_DWORD *)&v1[1].Next + 3) >> 4) & 1, tagsLookasideList);
    v1[11].Next = 0LL;
  }
  if ( (*((_DWORD *)&v1[1].Next + 3) & 1) == 0 )
    return (PSLIST_ENTRY)WfpPoolFree((void **)&ListEntry);
  v4 = PplpRetrieveListIndex(tokenInformationLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(v4 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v4) < *(_WORD *)(v4 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v4, ListEntry);
  ++*(_DWORD *)(v4 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v4 + 56))(ListEntry, v4);
}
