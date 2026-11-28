/*
 * XREFs of IppGarbageCollectPaths @ 0x1C0090CC0
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0090850 (IpFlcDeleteInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0174D78 (IppCleanupForwardPathPrimitive.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rbx
  bool v4; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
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
LABEL_15:
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v3[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
        IppCleanupPathPrimitive((PSLIST_ENTRY)v3);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1152), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600), &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600), &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v5[2].Signature + 8) + 408LL) & 1) != 0 )
    {
      LOBYTE(v5[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600), v5, 0LL);
      v4 = LODWORD(v6[2].Linkage.Blink) == 0;
      HIDWORD(v6[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        goto LABEL_15;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v6[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
        IppCleanupForwardPathPrimitive((PSLIST_ENTRY)v6);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
