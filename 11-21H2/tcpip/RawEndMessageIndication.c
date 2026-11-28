/*
 * XREFs of RawEndMessageIndication @ 0x1C00A6394
 * Callers:
 *     RawDeliverDatagrams @ 0x1C00A5DA0 (RawDeliverDatagrams.c)
 *     RawTlProviderReleaseIndicationList @ 0x1C0147590 (RawTlProviderReleaseIndicationList.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall RawEndMessageIndication(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY v2; // rsi
  _SLIST_ENTRY *Next; // rcx
  unsigned __int64 ListIndex; // rbx
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = ListEntry;
    ListEntry = ListEntry->Next;
    NetioDereferenceNetBufferList(*((_QWORD *)&v2[4].Next + 1), 0LL);
    Next = v2[2].Next;
    if ( Next )
      ExFreePoolWithTag(Next, 0);
    ListIndex = PplpRetrieveListIndex(RawMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(v2, ListIndex);
    }
    else
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v2);
    }
  }
  while ( ListEntry );
  return result;
}
