/*
 * XREFs of UdpDeleteMessageIndication @ 0x1C0146928
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 *     UdpTlProviderReleaseIndicationList @ 0x1C0146110 (UdpTlProviderReleaseIndicationList.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall UdpDeleteMessageIndication(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY v2; // rbx
  _SLIST_ENTRY *Next; // rcx
  unsigned __int64 ListIndex; // rdi
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = ListEntry;
    ListEntry = ListEntry->Next;
    NetioDereferenceNetBufferList(*((_QWORD *)&v2[4].Next + 1), 0LL);
    Next = v2[2].Next;
    if ( Next && Next != &v2[9] )
      ExFreePoolWithTag(Next, 0);
    ListIndex = PplpRetrieveListIndex(UdpMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      result = ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v2);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(v2, ListIndex);
    }
  }
  while ( ListEntry );
  return result;
}
