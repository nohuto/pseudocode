/*
 * XREFs of IppValidatePaths @ 0x1C0090714
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0090574 (IppDeleteSubInterface.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C003D200 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0174D78 (IppCleanupForwardPathPrimitive.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(_RTL_DYNAMIC_HASH_TABLE *a1)
{
  ULONG *p_TableSize; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rbx
  bool v7; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  p_TableSize = &a1[19].TableSize;
  memset(&Enumerator, 0, sizeof(Enumerator));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock((__int64)&a1[19].TableSize, &LockHandle);
  v3 = (_RTL_DYNAMIC_HASH_TABLE *)(p_TableSize + 96);
  RtlInitEnumerationHashTable(v3, &Enumerator);
  while ( 1 )
  {
    v4 = RtlEnumerateEntryHashTable(v3, &Enumerator);
    if ( !v4 )
      break;
    if ( a1->NumEntries != LODWORD(v4[-1].Linkage.Flink) )
      IppValidatePathUnderLock((__int64)&v4[-2]);
  }
  RtlEndEnumerationHashTable(v3, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock((__int64)&a1[30].DivisorMask, &LockHandle);
  RtlInitEnumerationHashTable(a1 + 40, &Enumerator);
  while ( 1 )
  {
    v5 = RtlEnumerateEntryHashTable(a1 + 40, &Enumerator);
    v6 = v5;
    if ( !v5 )
      break;
    if ( a1->NumEntries != HIDWORD(v5[2].Linkage.Blink) && !(unsigned __int8)IppValidateForwardPathUnderLock(a1, v5) )
    {
      LOBYTE(v6[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable(a1 + 40, v6, 0LL);
      v7 = LODWORD(v6[2].Linkage.Blink) == 0;
      HIDWORD(v6[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v7 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v6[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
        IppCleanupForwardPathPrimitive((PSLIST_ENTRY)v6);
    }
  }
  RtlEndEnumerationHashTable(a1 + 40, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
