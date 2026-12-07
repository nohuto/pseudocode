/*
 * XREFs of SepAddLuidToIndexEntry
 * Callers:
 *     SepSetProcessUniqueAttribute
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     RtlClearAllBits
 *     RtlFindClearBitsAndSet
 *     RtlInsertEntryHashTable
 *     RtlNumberOfSetBits
 *     RtlSetBits
 *     SepCleanupMarkedForDeletionEntries
 *     SepExpandSingletonArrays
 *     SepInitSingletonEntry
 */

__int64 __fastcall SepAddLuidToIndexEntry(__int64 *a1, unsigned __int64 *a2, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  ULONG_PTR *v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *Pool2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR v7; // r12
  RTL_BITMAP *v8; // r15
  ULONG ClearBitsAndSet; // edi
  int v10; // ebx
  unsigned __int64 Signature; // rax
  volatile signed __int64 *v12; // rdi
  char v13; // r14
  ULONG v15; // esi
  PVOID v16; // rdi
  _BYTE *v17; // rsi
  _RTL_DYNAMIC_HASH_TABLE *HashTable; // [rsp+70h] [rbp+18h]

  *a3 = 0LL;
  v4 = (ULONG_PTR *)a1;
  Pool2 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, 'tDeS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(SeLuidToIndexMapping, 0);
  v7 = 1LL;
  v8 = (RTL_BITMAP *)(SeLuidToIndexMapping + 2);
  HashTable = (_RTL_DYNAMIC_HASH_TABLE *)SeLuidToIndexMapping[1];
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)SeLuidToIndexMapping + 1, 1u, 0);
  if ( ClearBitsAndSet == -1 )
  {
    SepCleanupMarkedForDeletionEntries();
    ClearBitsAndSet = RtlFindClearBitsAndSet(v8, 1u, 0);
    if ( ClearBitsAndSet == -1 )
    {
      v15 = RtlNumberOfSetBits(v8) + 64;
      v16 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int64)v15 >> 3, 'tDeS');
      if ( !v16 )
      {
LABEL_16:
        v10 = -1073741801;
LABEL_17:
        ExFreePoolWithTag(Pool2, 0);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
        }
        goto LABEL_7;
      }
      v10 = SepExpandSingletonArrays();
      if ( v10 < 0 )
      {
        goto LABEL_17;
      }
      ExFreePoolWithTag(v8->Buffer, 0);
      v8->SizeOfBitMap = v15;
      v8->Buffer = (unsigned int *)v16;
      RtlClearAllBits(v8);
      RtlSetBits(v8, 0, v15 - 64);
      v4 = (ULONG_PTR *)a1;
      ClearBitsAndSet = RtlFindClearBitsAndSet(v8, 1u, 0);
    }
  }
  Pool2[1].Linkage.Flink = (struct _LIST_ENTRY *)1;
  Pool2[1].Signature = ClearBitsAndSet;
  Pool2[1].Linkage.Blink = (struct _LIST_ENTRY *)*v4;
  LOBYTE(Pool2[2].Linkage.Flink) = 0;
  if ( *v4 )
  {
    v7 = *v4;
  }
  if ( !RtlInsertEntryHashTable(HashTable, Pool2, v7, 0LL) )
  {
    v17 = (char *)v8->Buffer + ((unsigned __int64)ClearBitsAndSet >> 3);
    *v17 &= ~(1 << (ClearBitsAndSet & 7));
    v16 = 0LL;
    goto LABEL_16;
  }
  v10 = 0;
  SepInitSingletonEntry(ClearBitsAndSet, *a1);
  Signature = Pool2[1].Signature;
  *a3 = Pool2;
  *a2 = Signature;
LABEL_7:
  v12 = (volatile signed __int64 *)SeLuidToIndexMapping;
  v13 = _InterlockedExchangeAdd64((volatile signed __int64 *)SeLuidToIndexMapping, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (v13 & 2) != 0 && (v13 & 4) == 0 )
  {
    ExfTryToWakePushLock(v12);
  }
  KeAbPostRelease((ULONG_PTR)v12);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v10;
}
