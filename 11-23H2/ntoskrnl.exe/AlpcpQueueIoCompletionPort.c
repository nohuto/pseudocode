/*
 * XREFs of AlpcpQueueIoCompletionPort
 * Callers:
 *     AlpcpAdjustCompletionListConcurrencyCount
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSignalPortAndUnlock
 * Callees:
 *     AlpcpQueueIoCompletion
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

signed __int32 __fastcall AlpcpQueueIoCompletionPort(_QWORD *a1, char a2, char a3, char a4, int a5)
{
  __int64 v5; // rdi
  char v8; // r14
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  _BYTE *v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf
  signed __int32 result; // eax
  unsigned __int64 OldIrql; // r13
  char v23; // cl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // rdi
  struct _KPRCB *v32; // r9
  _DWORD *v33; // r8
  __int64 v34; // [rsp+30h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF

  v5 = a1[6];
  v34 = a1[4];
  v8 = a4;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
  v12 = *(unsigned int *)(v5 + 12);
  if ( (unsigned int)v12 >= *(_DWORD *)(v5 + 8) )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v10, v11);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v27 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v27;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !a4 || (v23 = 1, a3) )
    {
      v23 = 0;
    }
    result = AlpcpQueueIoCompletion(v34, a1[5], -(__int64)(a2 != 0), 0LL, v23, a5);
    if ( !result )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &LockHandle);
      if ( a2 )
      {
        ++*(_DWORD *)(v5 + 20);
      }
      else
      {
        ++*(_DWORD *)(v5 + 16);
      }
      result = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v28, v29, v30);
      v31 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        result = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && (unsigned __int8)result <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && (unsigned __int8)result >= 2u )
        {
          v32 = KeGetCurrentPrcb();
          v33 = v32->SchedulerAssist;
          result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v20 = (result & v33[5]) == 0;
          v33[5] &= result;
          if ( v20 )
          {
            result = KiRemoveSystemWorkPriorityKick(v32);
          }
        }
      }
      __writecr8(v31);
    }
    if ( a3 )
    {
      if ( _InterlockedCompareExchange64(a1 + 44, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(a1 + 44);
      }
      return KeAbPostRelease((ULONG_PTR)(a1 + 44));
    }
  }
  else
  {
    v13 = *(_QWORD **)(v5 + 32);
    if ( v13 )
    {
      *(_QWORD *)(v5 + 32) = *v13;
    }
    v14 = (_BYTE *)v13[1];
    *(_DWORD *)(v5 + 12) = v12 + 1;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v10, v11);
    v15 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && LockHandle.OldIrql <= 0xFu && v16 >= 2u )
      {
        v17 = KeGetCurrentPrcb();
        v18 = v17->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v19 & v18[5]) == 0;
        v18[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick(v17);
        }
        v8 = a4;
      }
    }
    __writecr8(v15);
    if ( a3 )
    {
      if ( _InterlockedCompareExchange64(a1 + 44, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(a1 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(a1 + 44));
    }
    return AlpcpQueueIoCompletion(v34, a1[5], -(__int64)(a2 != 0), v14, v8, a5);
  }
  return result;
}
