/*
 * XREFs of RawEndSendMessages @ 0x1C00A27DC
 * Callers:
 *     RawSendMessagesDatagramsComplete @ 0x1C00A27A0 (RawSendMessagesDatagramsComplete.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     NetioRestoreNetBufferList @ 0x1C00A28D8 (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawEndSendMessages(PMDL *Entry, __int64 a2, char a3)
{
  volatile signed __int32 *v3; // rbx
  PMDL v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _LOOKASIDE_LIST_EX *v11; // rax
  __int64 v12; // rdx

  v3 = (volatile signed __int32 *)Entry[1];
  NetioRestoreNetBufferList(a2);
  v7 = *Entry;
  if ( *Entry )
  {
    if ( (v7->MdlFlags & 0x20) != 0 )
      MmUnmapLockedPages(v7->MappedSystemVa, *Entry);
    ExFreePoolWithTag(*Entry, 0);
    *Entry = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
    *((_DWORD *)v3 + 10) = v8;
  if ( _InterlockedExchangeAdd(v3 + 6, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *((_QWORD *)v3 + 1),
      *(unsigned int *)(a2 + 140),
      *((_QWORD *)v3 + 4));
    v9 = *((_QWORD *)v3 + 2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)v9);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               RawSendMessageListPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)v3);
  }
  v11 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawSendMessagesPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(v11, Entry);
  LOBYTE(v12) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v12);
}
