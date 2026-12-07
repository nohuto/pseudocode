/*
 * XREFs of ExpUpdateTimerConfigurationWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetTimeAdjustment
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendClockInterruptToClockOwner
 *     KiSetClockInterval
 *     KxReleaseSpinLock
 */

void __fastcall ExpUpdateTimerConfigurationWorker(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int8 CurrentIrql; // cl
  __int64 *v5; // rcx
  char *v6; // rax
  int v7; // ebx
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  unsigned __int8 v10; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v12; // rdx
  int v13; // eax
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r9
  int v16; // eax
  _DWORD *v17; // r8
  bool v18; // zf

  v3 = KeAcquireSpinLockRaiseToDpc(&ExpKernelResolutionLock);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v9) = 0x8000;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    SchedulerAssist[5] |= v9;
  }
  *(_DWORD *)(a2 + 24) = 0;
  if ( *(_QWORD *)a2 )
  {
    v7 = KiSetClockInterval(ExpLastRequestedTime, 1, (__int64)&ExpClockIntervalRequest);
    KiSendClockInterruptToClockOwner();
    **(_DWORD **)a2 = v7;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&ExpKernelResolutionLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v10 - 2) <= 0xDu )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v12 = CurrentPrcb->SchedulerAssist;
      v13 = v12[5];
      v12[5] = v13;
      if ( !v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(0xFuLL);
  v5 = *(__int64 **)(a2 + 8);
  if ( v5 )
  {
    *(_DWORD *)(a2 + 24) = KeSetTimeAdjustment(*v5);
  }
  v6 = *(char **)(a2 + 16);
  if ( v6 )
  {
    KeTimeSynchronization = *v6;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && (unsigned __int8)v3 <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v17 = v15->SchedulerAssist;
      v18 = (v16 & v17[5]) == 0;
      v17[5] &= v16;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v15);
      }
    }
  }
  __writecr8(v3);
}
