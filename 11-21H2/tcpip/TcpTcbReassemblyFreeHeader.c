/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00B1D1C
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00B1C3C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00B1DCC (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry)
{
  unsigned int v2; // edi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v4; // rbx
  unsigned __int64 ListIndex; // rbx

  v2 = 0;
  Next = ListEntry[2].Next;
  if ( Next )
  {
    do
    {
      v4 = Next->Next;
      TcpTcbReassemblyFreeHeaderData(Next);
      ++v2;
      Next = v4;
    }
    while ( v4 );
  }
  ListIndex = PplpRetrieveListIndex((__int64)ReassemblyPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
  {
    ++*(_DWORD *)(ListIndex + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  }
  return v2;
}
