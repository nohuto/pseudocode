/*
 * XREFs of PopFxPauseDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStopDeviceAccounting
 *     PopPdcIdleResiliencyCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopFxMergeActiveTimeAccounting
 *     PopFxSetGlobalDeviceAccountingEnabled
 *     PopFxUpdateAccountingActiveTime
 */

_QWORD *PopFxPauseDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR i; // rbx
  unsigned __int64 v2; // rsi
  _QWORD *v3; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf
  unsigned int j; // esi
  __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  _QWORD *v12; // rcx
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopFxDeviceListLock, 0);
  for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 48) )
    {
      v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 600));
      if ( *(_DWORD *)(i + 616) )
      {
        PopFxUpdateAccountingActiveTime(
          i + 600,
          *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
          0x47868C00uLL);
        PopFxMergeActiveTimeAccounting(v3);
      }
      KxReleaseSpinLock((volatile signed __int64 *)(i + 600));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v2 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
          v8 = (v7 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v7;
          if ( v8 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v2);
      for ( j = 0; j < *(_DWORD *)(i + 828); ++j )
      {
        v10 = *(_QWORD *)(*(_QWORD *)(i + 832) + 8LL * j) + 200LL;
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
        if ( *(_DWORD *)(v10 + 16) )
        {
          PopFxUpdateAccountingActiveTime(
            v10,
            *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
            0x47868C00uLL);
          PopFxMergeActiveTimeAccounting(v12);
        }
        KxReleaseSpinLock((volatile signed __int64 *)v10);
        if ( (_DWORD)KiIrqlFlags )
        {
          v13 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v13 >= 2u )
          {
            v14 = KeGetCurrentPrcb();
            v15 = v14->SchedulerAssist;
            v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v8 = (v16 & v15[5]) == 0;
            v15[5] &= v16;
            if ( v8 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v14);
            }
          }
        }
        __writecr8(v11);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(0);
  PopFxDeviceAccountingPaused = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
