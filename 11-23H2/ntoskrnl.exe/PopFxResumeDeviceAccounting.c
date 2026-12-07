/*
 * XREFs of PopFxResumeDeviceAccounting
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopFxStartDeviceAccounting
 *     PopPdcIdleResiliencyCallback
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopFxSetGlobalDeviceAccountingEnabled
 */

_QWORD *PopFxResumeDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR i; // rbx
  unsigned __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf
  unsigned int j; // esi
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r10
  _DWORD *v13; // r9
  int v14; // eax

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
        memset((void *)(i + 728), 0, 0x60uLL);
        if ( *(_BYTE *)(i + 608) )
        {
          *(_QWORD *)(i + 624) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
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
          v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
          v7 = (v6 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v6;
          if ( v7 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v2);
      for ( j = 0; j < *(_DWORD *)(i + 828); ++j )
      {
        v9 = *(_QWORD *)(*(_QWORD *)(i + 832) + 8LL * j) + 200LL;
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v9);
        if ( *(_DWORD *)(v9 + 16) )
        {
          memset((void *)(v9 + 128), 0, 0x60uLL);
          if ( *(_BYTE *)(v9 + 8) )
          {
            *(_QWORD *)(v9 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        KxReleaseSpinLock((volatile signed __int64 *)v9);
        if ( (_DWORD)KiIrqlFlags )
        {
          v11 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v11 >= 2u )
          {
            v12 = KeGetCurrentPrcb();
            v13 = v12->SchedulerAssist;
            v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
            v7 = (v14 & v13[5]) == 0;
            v13[5] &= v14;
            if ( v7 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v12);
            }
          }
        }
        __writecr8(v10);
      }
    }
  }
  PopFxSetGlobalDeviceAccountingEnabled(1);
  PopFxDeviceAccountingPaused = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
