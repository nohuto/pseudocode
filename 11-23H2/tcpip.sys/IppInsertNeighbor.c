/*
 * XREFs of IppInsertNeighbor
 * Callers:
 *     IppInitializeNeighbor
 * Callees:
 *     IppComputeNeighborSetKey
 *     IppNeighborSetComputeNextExpirationTick
 *     IppNotifyNeighborChange
 *     IppRestructureHashTableUnderLock
 *     IppTimerUpdateNextExpirationTick
 */

void __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned int v8; // eax
  __int64 v9; // rbp
  ULONG_PTR v10; // r14
  __int64 v11; // rcx
  unsigned int ExpirationTick; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = v4 + 312;
  LockHandle.LockQueue = 0LL;
  *(_DWORD *)(a1 + 4) = 1;
  v6 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v7 = (v6 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v6) >> 1)) >> 8;
  v8 = IppComputeNeighborSetKey(
         v4,
         a2,
         *(__int64 *)&SharedUserData.InterruptTime.LowPart,
         a2,
         (__int64)LockHandle.LockQueue.Next);
  v9 = *(_QWORD *)(v5 + 32);
  v10 = v8;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
  {
    ;
  }
  v11 = *(_QWORD *)(v5 + 32);
  ++*(_DWORD *)v5;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v11 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v10, 0LL);
  IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v5 + 32) + 16LL));
  if ( *(_DWORD *)(v5 + 40) == (_DWORD)v7 )
  {
    ++*(_DWORD *)(v5 + 44);
  }
  else
  {
    *(_DWORD *)(v5 + 44) = 1;
    *(_DWORD *)(v5 + 40) = v7;
  }
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(v5, v7);
  IppTimerUpdateNextExpirationTick(v7, ExpirationTick);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  IppNotifyNeighborChange(a1, 1, 0LL, 0);
}
