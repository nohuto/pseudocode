/*
 * XREFs of IppFindNeighborUnderNSLock @ 0x1C0003C5C
 * Callers:
 *     IppFindOrCreateNeighborUnderLock @ 0x1C000350C (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C0003B98 (IppFindOrCreateNeighborAtDpc.c)
 *     IppMorphNeighborAtDpc @ 0x1C00A6D84 (IppMorphNeighborAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0003DDC (IppIsCachedNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 */

_LIST_ENTRY **__fastcall IppFindNeighborUnderNSLock(__int64 a1, _LIST_ENTRY *a2, const void *a3)
{
  __int64 v5; // rbp
  _LIST_ENTRY **v7; // rdi
  size_t v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // ebx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v14; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 344);
  v7 = 0LL;
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  v9 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, v8);
  v10 = RtlCompute37Hash(v9, a1 + 8, 4LL);
  memset(&Context, 0, sizeof(Context));
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)v5);
  NextEntryHashTable = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), v10 | 0x80000000LL, &Context);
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
      if ( (unsigned __int8)IppIsCachedNeighbor(v7) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 316));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 344) + 56LL));
        if ( *(int *)(a1 + 316) < 0 )
          *(_DWORD *)(a1 + 316) = 0;
        v14 = *(_QWORD *)(a1 + 344);
        if ( *(int *)(v14 + 56) < 0 )
          *(_DWORD *)(v14 + 56) = 0;
      }
      _InterlockedIncrement((volatile signed __int32 *)v7 + 1);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
  return v7;
}
