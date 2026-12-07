/*
 * XREFs of PopFxStartDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 *     PopFxResumeDeviceAccounting
 */

void PopFxStartDeviceAccounting()
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR i; // rbx
  unsigned __int64 v2; // rsi
  unsigned int j; // esi
  __int64 v4; // rdi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  unsigned __int8 v12; // al
  struct _KPRCB *v13; // r10
  _DWORD *v14; // r9
  int v15; // eax
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r9
  int v18; // eax
  _DWORD *v19; // r8

  if ( PopFxAccountingGroup )
  {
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
          memset((void *)(i + 632), 0, 0xC0uLL);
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
            v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
            v11 = (v10 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v10;
            if ( v11 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v2);
        for ( j = 0; j < *(_DWORD *)(i + 828); ++j )
        {
          v4 = *(_QWORD *)(*(_QWORD *)(i + 832) + 8LL * j) + 200LL;
          v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
          if ( *(_DWORD *)(v4 + 16) )
          {
            memset((void *)(v4 + 32), 0, 0xC0uLL);
            if ( *(_BYTE *)(v4 + 8) )
            {
              *(_QWORD *)(v4 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            }
          }
          KxReleaseSpinLock((volatile signed __int64 *)v4);
          if ( (_DWORD)KiIrqlFlags )
          {
            v12 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && (unsigned __int8)v5 <= 0xFu && v12 >= 2u )
            {
              v13 = KeGetCurrentPrcb();
              v14 = v13->SchedulerAssist;
              v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
              v11 = (v15 & v14[5]) == 0;
              v14[5] &= v15;
              if ( v11 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v13);
              }
            }
          }
          __writecr8(v5);
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v6 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    qword_140C3EE10 = 0LL;
    qword_140C3EE18 = 0LL;
    memset(&xmmword_140C3EE20, 0, 0x50uLL);
    KxReleaseSpinLock((volatile signed __int64 *)&PopFxGlobalDeviceAccountingLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v16 >= 2u )
      {
        v17 = KeGetCurrentPrcb();
        v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v19 = v17->SchedulerAssist;
        v11 = (v18 & v19[5]) == 0;
        v19[5] &= v18;
        if ( v11 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
    }
    __writecr8(v6);
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxResumeDeviceAccounting();
    }
  }
}
