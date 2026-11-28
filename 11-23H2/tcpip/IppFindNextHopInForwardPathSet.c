/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C01842E8
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018EDD8 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0093B78 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C00DFE30 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C01838F8 (IppCleanupForwardPathPrimitive.c)
 *     IppForwardingTagConstraintMatch @ 0x1C0184AA0 (IppForwardingTagConstraintMatch.c)
 *     IppRefreshForwardPathUnderLock @ 0x1C01865C8 (IppRefreshForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(
        __int64 a1,
        const void *a2,
        void *a3,
        int a4,
        unsigned int a5,
        char a6,
        int a7)
{
  __int64 v7; // r13
  __int64 v9; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r12
  __int64 v11; // rax
  unsigned int v14; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rsi
  unsigned int v16; // r13d
  __int64 v17; // r8
  const void *Signature; // rcx
  bool v19; // zf
  __int64 v20; // r9
  char v21; // al
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+20h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  KIRQL v26; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp+48h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+50h]

  Buf2 = a3;
  v7 = a1 + 1216;
  Context.Signature = 0LL;
  v9 = 0LL;
  v27 = 0;
  NextHopFromForwardPathUnderLock = 0LL;
  v26 = 0;
  v11 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v14 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 6LL));
  if ( a2 )
    v14 = RtlCompute37Hash(v14, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v7, &v27, &v26);
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 384);
  *(_OWORD *)&Context.ChainHead = 0LL;
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 384), v14 | 0x80000000LL, &Context);
  if ( !NextEntryHashTable )
    goto LABEL_15;
  while ( 1 )
  {
    v16 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(
           NextEntryHashTable[1].Linkage.Blink,
           Buf2,
           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) )
    {
      goto LABEL_13;
    }
    Signature = (const void *)NextEntryHashTable[1].Signature;
    if ( !Signature )
      break;
    if ( a2 )
    {
      v19 = memcmp(Signature, a2, v16) == 0;
      goto LABEL_9;
    }
LABEL_13:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_14;
  }
  v19 = a2 == 0LL;
LABEL_9:
  if ( !v19 )
    goto LABEL_13;
  if ( a7 != LODWORD(NextEntryHashTable[2].Linkage.Flink) )
    goto LABEL_13;
  if ( ((HIDWORD(NextEntryHashTable[1].Linkage.Flink) ^ a4) & 0xFFFFFFF) != 0 )
    goto LABEL_13;
  LOBYTE(v17) = a6;
  if ( !(unsigned __int8)IppForwardingTagConstraintMatch(a5, HIDWORD(NextEntryHashTable[2].Linkage.Flink), v17) )
    goto LABEL_13;
  if ( *(_DWORD *)(a1 + 20) == LODWORD(NextEntryHashTable[2].Signature) )
  {
    NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock((__int64)NextEntryHashTable);
LABEL_14:
    v7 = a1 + 1216;
    goto LABEL_15;
  }
  HIDWORD(NextEntryHashTable[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  _InterlockedIncrement((volatile signed __int32 *)&NextEntryHashTable[2].Linkage.Blink + 1);
  v9 = (__int64)NextEntryHashTable;
  v7 = a1 + 1216;
LABEL_15:
  RtlReleaseScalableReadLock(v7, v27, v26);
  if ( v9 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v7, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v9 + 64)
      || (LOBYTE(v20) = a6, (unsigned __int8)IppRefreshForwardPathUnderLock(a1, v9, a5, v20)) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v9);
      goto LABEL_26;
    }
    v21 = *(_BYTE *)(v9 + 80);
    if ( (v21 & 1) == 0 )
      goto LABEL_26;
    *(_BYTE *)(v9 + 80) = v21 & 0xFE;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v7 + 384), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9, 0LL);
    v19 = *(_DWORD *)(v9 + 60) == 0;
    *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v19 )
      goto LABEL_27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 60), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive((_QWORD *)v9);
LABEL_26:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v19 = *(_DWORD *)(v9 + 60) == 0;
    *(_DWORD *)(v9 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v19 )
LABEL_27:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 60), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive((_QWORD *)v9);
  }
  return NextHopFromForwardPathUnderLock;
}
