/*
 * XREFs of IppValidatePaths @ 0x1C0089428
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0088C44 (IppDeleteSubInterface.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C0016824 (RtlAcquireScalableWriteLock.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppValidatePathUnderLock @ 0x1C0078EA0 (IppValidatePathUnderLock.c)
 *     IppRefreshForwardPathUnderLock @ 0x1C0185868 (IppRefreshForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(_RTL_DYNAMIC_HASH_TABLE *a1)
{
  ULONG *p_TableSize; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  __int64 v6; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v7; // rbx
  bool v8; // zf
  __int64 Flink; // rsi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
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
    v7 = v5;
    if ( !v5 )
      break;
    if ( a1->NumEntries != LODWORD(v5[2].Signature) )
    {
      LOBYTE(v6) = v5[2].Linkage.Blink;
      if ( !(unsigned __int8)IppRefreshForwardPathUnderLock(a1, v5, HIDWORD(v5[2].Linkage.Flink), v6) )
      {
        LOBYTE(v7[3].Linkage.Blink) &= ~1u;
        RtlRemoveEntryHashTable(a1 + 40, v7, 0LL);
        v8 = HIDWORD(v7[2].Linkage.Blink) == 0;
        HIDWORD(v7[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( v8 )
          KeBugCheck(0x1Cu);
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
  }
  RtlEndEnumerationHashTable(a1 + 40, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
