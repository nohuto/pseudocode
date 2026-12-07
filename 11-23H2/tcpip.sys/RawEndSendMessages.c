/*
 * XREFs of RawEndSendMessages
 * Callers:
 *     RawSendMessagesDatagramsComplete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NetioRestoreNetBufferList
 *     PplpRetrieveListIndex
 *     RawCleanupEndpoint
 */

__int64 __fastcall RawEndSendMessages(PMDL *Entry, __int64 a2, char a3)
{
  volatile signed __int32 *v3; // rbx
  PMDL v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _LOOKASIDE_LIST_EX *v13; // rax
  __int64 v14; // rdx

  v3 = (volatile signed __int32 *)Entry[1];
  NetioRestoreNetBufferList(a2);
  v7 = *Entry;
  if ( *Entry )
  {
    if ( (v7->MdlFlags & 0x20) != 0 )
    {
      MmUnmapLockedPages(v7->MappedSystemVa, *Entry);
    }
    ExFreePoolWithTag(*Entry, 0);
    *Entry = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
  {
    *((_DWORD *)v3 + 10) = v8;
  }
  if ( _InterlockedExchangeAdd(v3 + 6, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *((_QWORD *)v3 + 1),
      *(unsigned int *)(a2 + 140),
      *((_QWORD *)v3 + 4));
    v11 = *((_QWORD *)v3 + 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 16), 0xFFFFFFFF) == 1 )
    {
      RawCleanupEndpoint((char *)v11, v9, v10);
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessageListPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v3);
  }
  v13 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(v13, Entry);
  LOBYTE(v14) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v14);
}
