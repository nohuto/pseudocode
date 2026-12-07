/*
 * XREFs of CcIncrementWriteBehindPriority
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcIncrementWriteBehindPriority(__int64 a1)
{
  __int64 v1; // rbp
  _QWORD *v2; // rbx
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  unsigned __int64 *v15; // rdx
  _QWORD *v16; // rax
  __int64 *v17; // rcx
  __int64 v18; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 536);
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_DWORD *)(a1 + 560);
  if ( v4 == -1 )
  {
    v4 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  v5 = v4 % CcNumberNumaNodes;
  if ( CcEnablePerVolumeLazyWriter )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 600) + 8 * v5 + 64);
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 8 * v5 + 112);
  }
  result = *(_QWORD *)(a1 + 504);
  v8 = *(_QWORD *)(v6 + 16);
  if ( result && (result & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 832), &LockHandle);
    v12 = *(_QWORD *)(a1 + 504);
    if ( !v12 )
    {
      return (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
    }
    *(_QWORD *)(a1 + 504) = v12 | 1;
    v13 = *(_QWORD *)v12;
    v14 = *(_QWORD **)(v12 + 8);
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) == v12 && *v14 == v12 )
    {
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)v12 = 0LL;
      v15 = *(unsigned __int64 **)(v6 + 80);
      if ( *v15 == v6 + 72 )
      {
        *(_QWORD *)v12 = v6 + 72;
        *(_QWORD *)(v12 + 8) = v15;
        *v15 = v12;
        *(_QWORD *)(v6 + 80) = v12;
        if ( *(_BYTE *)(v6 + 196) )
        {
          goto LABEL_19;
        }
        v16 = (_QWORD *)(v6 + 56);
        v17 = *(__int64 **)(v6 + 56);
        if ( v17 == (__int64 *)(v6 + 56) )
        {
          goto LABEL_19;
        }
        v2 = *(_QWORD **)(v6 + 56);
        v18 = *v17;
        if ( (_QWORD *)v2[1] == v16 && *(_QWORD **)(v18 + 8) == v2 )
        {
          *v16 = v18;
          *(_QWORD *)(v18 + 8) = v16;
          ++*(_DWORD *)(v6 + 48);
          CcReferencePartitionAndPrivateVolumeCacheMap(v1, v8);
LABEL_19:
          result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v15, v10, v11);
          if ( v2 )
          {
            *v2 = 0LL;
            return ExQueueWorkItemToPartition(v2, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v1 + 8));
          }
          return result;
        }
      }
    }
    __fastfail(3u);
  }
  return result;
}
