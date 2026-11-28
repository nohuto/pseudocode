/*
 * XREFs of IppFindNeighborUnderNSLock @ 0x1C00187BC
 * Callers:
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00186F8 (IppFindOrCreateNeighborAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     IpGetAllNeighborParameters @ 0x1C0049210 (IpGetAllNeighborParameters.c)
 *     IppMorphNeighborAtDpc @ 0x1C0099910 (IppMorphNeighborAtDpc.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00AB120 (IppFindNextHopForOnLinkDest.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C0180A14 (IppFindOrCreateNeighborUnderLock.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C01817D8 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighborUnderNSLock(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  __int64 v5; // rsi
  _LIST_ENTRY **v7; // rbx
  size_t v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // ebp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbp
  char v14; // al
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-40h] BYREF

  v5 = *(_QWORD *)(a1 + 344);
  v7 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v9 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v8);
  v10 = RtlCompute37Hash(v9, a1 + 8, 4LL) | 0x80000000;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), v10, &Context);
  if ( NextEntryHashTable )
  {
    do
    {
      p_Blink = &NextEntryHashTable[-2].Linkage.Blink;
      if ( NextEntryHashTable[-2].Signature == a1
        && (!a2 || p_Blink[2] == a2)
        && !memcmp(p_Blink + 17, a3, v8)
        && (!v7 || *((_DWORD *)p_Blink + 16) > *((_DWORD *)v7 + 16)) )
      {
        v7 = p_Blink;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Context);
    }
    while ( NextEntryHashTable );
    if ( v7 )
    {
      if ( *((_DWORD *)v7 + 1) == 1 )
      {
        v14 = *((_BYTE *)v7 + 69);
        if ( (v14 & 1) == 0 && (v14 & 8) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 316));
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 344) + 56LL));
          if ( *(int *)(a1 + 316) < 0 )
            *(_DWORD *)(a1 + 316) = 0;
          v15 = *(_QWORD *)(a1 + 344);
          if ( *(int *)(v15 + 56) < 0 )
            *(_DWORD *)(v15 + 56) = 0;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v7 + 1);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
  return v7;
}
