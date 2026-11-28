/*
 * XREFs of IppInsertNeighbor @ 0x1C0002FAC
 * Callers:
 *     IppInitializeNeighbor @ 0x1C0002C78 (IppInitializeNeighbor.c)
 * Callees:
 *     IppNeighborSetComputeNextExpirationTick @ 0x1C00030F0 (IppNeighborSetComputeNextExpirationTick.c)
 *     IppNotifyNeighborChange @ 0x1C0003250 (IppNotifyNeighborChange.c)
 *     IppRestructureHashTableUnderLock @ 0x1C0003484 (IppRestructureHashTableUnderLock.c)
 *     IppComputeNeighborSetKey @ 0x1C00034B8 (IppComputeNeighborSetKey.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0068E40 (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppInsertNeighbor(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // kr00_8
  __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // rbp
  ULONG_PTR v11; // r14
  __int64 v12; // rcx
  unsigned int ExpirationTick; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v5 = v4 + 312;
  v6 = MEMORY[0xFFFFF78000000008];
  LockHandle.LockQueue = 0LL;
  *(_DWORD *)(a1 + 4) = 1;
  v7 = (v6 / 0x2710 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v8 = (v7 + ((v6 / 0x2710 - v7) >> 1)) >> 8;
  v9 = IppComputeNeighborSetKey(v4, a2);
  v10 = *(_QWORD *)(v5 + 32);
  v11 = v9;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v10, &LockHandle);
  while ( *(_DWORD *)(v10 + 8) )
    ;
  v12 = *(_QWORD *)(v5 + 32);
  ++*(_DWORD *)v5;
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v11, 0LL);
  IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(*(_QWORD *)(v5 + 32) + 16LL));
  if ( *(_DWORD *)(v5 + 40) == (_DWORD)v8 )
  {
    ++*(_DWORD *)(v5 + 44);
  }
  else
  {
    *(_DWORD *)(v5 + 44) = 1;
    *(_DWORD *)(v5 + 40) = v8;
  }
  ExpirationTick = IppNeighborSetComputeNextExpirationTick(v5, (unsigned int)v8);
  IppTimerUpdateNextExpirationTick((unsigned int)v8, ExpirationTick);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  *(_BYTE *)(a1 + 69) |= 8u;
  return IppNotifyNeighborChange(
           a1,
           1LL,
           0LL,
           0LL,
           LockHandle.LockQueue.Next,
           LockHandle.LockQueue.Lock,
           *(_QWORD *)&LockHandle.OldIrql);
}
