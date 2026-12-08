/*
 * XREFs of RaInsertDFxQueue
 * Callers:
 *     RaDriverSystemControlIrp
 *     RaidAdapterDeviceControlIrp
 *     RaUnitDeviceControlIrp
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaInsertDFxQueue(_QWORD *a1, PIRP a2)
{
  _QWORD *Pool; // rax
  _QWORD *v5; // rdi
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x51446152u, a1);
  v5 = Pool;
  if ( !Pool )
  {
    return 3221225495LL;
  }
  a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  *Pool = a2;
  v7 = a1[8];
  if ( *(_DWORD *)v7 == 1094997074 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 5680), &LockHandle);
    v8 = (_QWORD *)(v7 + 5656);
    v9 = *(_QWORD *)(v7 + 5656);
    v10 = v5 + 1;
    if ( *(_QWORD *)(v9 + 8) == v7 + 5656 )
    {
      *v10 = v9;
      v5[2] = v8;
      *(_QWORD *)(v9 + 8) = v10;
      *v8 = v10;
      ++*(_DWORD *)(v7 + 5672);
LABEL_10:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 0LL;
    }
    goto LABEL_8;
  }
  if ( *(_DWORD *)v7 == 1431193940 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 3424), &LockHandle);
    v11 = (_QWORD *)(v7 + 3400);
    v12 = *(_QWORD *)(v7 + 3400);
    v13 = v5 + 1;
    if ( *(_QWORD *)(v12 + 8) == v7 + 3400 )
    {
      *v13 = v12;
      v5[2] = v11;
      *(_QWORD *)(v12 + 8) = v13;
      *v11 = v13;
      ++*(_DWORD *)(v7 + 3416);
      goto LABEL_10;
    }
LABEL_8:
    __fastfail(3u);
  }
  return 0LL;
}
