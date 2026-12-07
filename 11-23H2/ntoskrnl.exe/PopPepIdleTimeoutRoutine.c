/*
 * XREFs of PopPepIdleTimeoutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExAcquireSpinLockExclusive
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     PopPepArmIdleTimer
 *     PopPepComponentGetResidencyIdleState
 *     PopPepCountReadyActivities
 *     PopPepPromoteActivities
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void PopPepIdleTimeoutRoutine()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 i; // rdi
  unsigned __int64 v2; // rbp
  unsigned int ready; // r15d
  unsigned int j; // esi
  __int64 v5; // r10
  unsigned int v6; // eax
  __int64 v7; // rax
  unsigned __int64 v8; // rdx
  int ResidencyIdleState; // eax
  _DWORD *v10; // r10
  unsigned __int8 v11; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v13; // r9
  int v14; // eax
  bool v15; // zf
  unsigned __int8 CurrentIrql; // al
  _DWORD *SchedulerAssist; // r9
  int v18; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopPepDeviceListLock, 0);
  for ( i = PopPepDeviceList; (__int64 *)i != &PopPepDeviceList; i = *(_QWORD *)i )
  {
    if ( (*(_BYTE *)(i + 16) & 1) != 0 )
    {
      continue;
    }
    v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(i + 64));
    if ( *(_BYTE *)(i + 136) )
    {
      ready = PopPepCountReadyActivities((unsigned int *)i, 0LL, 3);
      for ( j = 0; j < *(_DWORD *)(i + 180); ++j )
      {
        v5 = 208LL * j + i + 192;
        if ( *(_DWORD *)(v5 + 176) != *(_DWORD *)(v5 + 188) - 1 && !**(_DWORD **)(v5 + 72) && !**(_DWORD **)(v5 + 80) )
        {
          v7 = *(_QWORD *)(v5 + 136);
          if ( *(__int64 *)&SharedUserData.InterruptTime.LowPart > v7 )
          {
            v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7;
            if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v7) > *(_QWORD *)(v5 + 120) )
            {
              *(_QWORD *)(v5 + 120) = v8;
              ResidencyIdleState = PopPepComponentGetResidencyIdleState(v5, v8);
              if ( v10[40] != ResidencyIdleState )
              {
                v10[40] = ResidencyIdleState;
                PopPepUpdateIdleState(i, v10, 1);
              }
            }
          }
        }
      }
      PopPepPromoteActivities(i, 0LL, 3);
      v6 = PopPepCountReadyActivities((unsigned int *)i, 0LL, 3);
      PopPepRequestWork(i, ready, v6);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(i + 64));
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_10;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
      {
        goto LABEL_10;
      }
      if ( CurrentIrql > 0xFu )
      {
        goto LABEL_10;
      }
      if ( (unsigned __int8)v2 > 0xFu )
      {
        goto LABEL_10;
      }
      if ( CurrentIrql < 2u )
      {
        goto LABEL_10;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v15 = (v18 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v18;
      if ( !v15 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(i + 64));
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_10;
      }
      v11 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
      {
        goto LABEL_10;
      }
      if ( v11 > 0xFu )
      {
        goto LABEL_10;
      }
      if ( (unsigned __int8)v2 > 0xFu )
      {
        goto LABEL_10;
      }
      if ( v11 < 2u )
      {
        goto LABEL_10;
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v13 = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v15 = (v14 & v13[5]) == 0;
      v13[5] &= v14;
      if ( !v15 )
      {
        goto LABEL_10;
      }
    }
    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
LABEL_10:
    __writecr8(v2);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  PopPepArmIdleTimer(1);
}
