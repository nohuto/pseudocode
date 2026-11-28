/*
 * XREFs of RawEndSendMessages @ 0x1C00AA4AC
 * Callers:
 *     RawSendMessagesDatagramsComplete @ 0x1C00AA470 (RawSendMessagesDatagramsComplete.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     RawCleanupEndpoint @ 0x1C00A9A8C (RawCleanupEndpoint.c)
 *     NetioRestoreNetBufferList @ 0x1C00AA5EC (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawEndSendMessages(PSLIST_ENTRY ListEntry, __int64 a2, char a3)
{
  __int64 v3; // rbx
  _SLIST_ENTRY *Next; // rcx
  int v8; // eax
  __int64 v9; // rcx
  unsigned __int64 ListIndex; // rdi
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx

  v3 = *((_QWORD *)&ListEntry->Next + 1);
  NetioRestoreNetBufferList(a2);
  Next = ListEntry->Next;
  if ( ListEntry->Next )
  {
    if ( (*((_BYTE *)&Next->Next + 10) & 0x20) != 0 )
    {
      MmUnmapLockedPages(*((PVOID *)&Next[1].Next + 1), (PMDL)ListEntry->Next);
      Next = ListEntry->Next;
    }
    ExFreePoolWithTag(Next, 0);
    ListEntry->Next = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
    *(_DWORD *)(v3 + 40) = v8;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *(_QWORD *)(v3 + 8),
      *(unsigned int *)(a2 + 140),
      *(_QWORD *)(v3 + 32));
    v9 = *(_QWORD *)(v3 + 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)v9);
    ListIndex = PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) >= *(_WORD *)(ListIndex + 16) )
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(__int64, unsigned __int64))(ListIndex + 56))(v3, ListIndex);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, (PSLIST_ENTRY)v3);
    }
  }
  v11 = PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(v11 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v11) >= *(_WORD *)(v11 + 16) )
  {
    ++*(_DWORD *)(v11 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v11 + 56))(ListEntry, v11);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, ListEntry);
  }
  LOBYTE(v12) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v12);
}
