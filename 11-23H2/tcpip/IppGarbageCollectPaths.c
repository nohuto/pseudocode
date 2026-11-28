/*
 * XREFs of IppGarbageCollectPaths @ 0x1C0089E64
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0089020 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppCleanupPathPrimitive @ 0x1C008A0AC (IppCleanupPathPrimitive.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  bool v4; // zf
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  __int64 Flink; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), &Enumerator) )
  {
    v3 = i - 2;
    if ( ((__int64)i[-2].Linkage.Flink->Blink[25].Blink & 1) != 0 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), i, 0LL);
      v4 = LODWORD(v3[3].Linkage.Blink) == 0;
      HIDWORD(v3[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
LABEL_18:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive(v3);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  v5 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 1600);
  RtlInitEnumerationHashTable(v5, &Enumerator);
  while ( 1 )
  {
    v6 = RtlEnumerateEntryHashTable(v5, &Enumerator);
    v7 = v6;
    if ( !v6 )
      break;
    if ( ((__int64)v6[3].Linkage.Flink->Blink[25].Blink & 1) != 0 )
    {
      LOBYTE(v6[3].Linkage.Blink) &= ~1u;
      RtlRemoveEntryHashTable(v5, v6, 0LL);
      v4 = HIDWORD(v7[2].Linkage.Blink) == 0;
      HIDWORD(v7[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        goto LABEL_18;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v7[2].Linkage.Blink + 1, 0xFFFFFFFF) == 1 )
      {
        Flink = (__int64)v7[3].Linkage.Flink;
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(Flink + 8) + 40LL) + 20136LL),
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v7);
        if ( *(_DWORD *)Flink == 1634496585 )
        {
          IppDereferenceLocalAddress(Flink);
        }
        else if ( *(_DWORD *)Flink == 1701736521 )
        {
          IppDereferenceNeighbor(Flink);
        }
      }
    }
  }
  RtlEndEnumerationHashTable(v5, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
