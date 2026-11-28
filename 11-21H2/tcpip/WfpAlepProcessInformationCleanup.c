/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x1C0085640
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepProcessInformationCleanup(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rcx
  _SLIST_ENTRY *Next; // rsi
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx
  _SLIST_ENTRY *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // rbx

  ObfDereferenceObject(ListEntry->Next);
  v2 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( v2 )
  {
    Next = ListEntry[1].Next;
    v4 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
    v5 = v4 + v2 + 64;
    if ( !*(_BYTE *)(v5 + 112) )
      PplpLazyInitializeLookasideList(v2, v4 + v2 + 64);
    ++*(_DWORD *)(v5 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v5) >= *(_WORD *)(v5 + 16) )
    {
      ++*(_DWORD *)(v5 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v5 + 56))(Next, v5);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v5, Next);
    }
  }
  else
  {
    WfpPoolFree((void **)&ListEntry[1].Next);
  }
  v6 = ListEntry[3].Next;
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  ListEntry[3].Next = (_SLIST_ENTRY *)0xBADBADFABADBADFALL;
  v7 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v8 = (char *)processTableLookasideList + v7 + 64;
  if ( !v8[112] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)processTableLookasideList + v7 + 64);
  ++*((_DWORD *)v8 + 7);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *((_WORD *)v8 + 8) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  ++*((_DWORD *)v8 + 8);
  return (PSLIST_ENTRY)(*((__int64 (__fastcall **)(PSLIST_ENTRY, char *))v8 + 7))(ListEntry, v8);
}
