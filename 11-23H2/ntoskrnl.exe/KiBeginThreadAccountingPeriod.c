/*
 * XREFs of KiBeginThreadAccountingPeriod
 * Callers:
 *     KiChainedDispatch
 *     KiHvInterruptDispatch
 *     KiInterruptDispatch
 *     KiInterruptDispatchNoEOI
 *     KiInterruptDispatchNoLock
 *     KiInterruptDispatchNoLockNoEtw
 *     KiIpiInterrupt
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterrupt
 *     KiVmbusInterruptDispatch
 *     KxIsrLinkage
 *     SwapContext
 * Callees:
 *     KiBeginCounterAccumulation
 *     KiCheckForMaxOverQuotaScb
 *     KiInsertDeferredPreemptionApc
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KiBeginThreadAccountingPeriod(__int64 a1, struct _KTHREAD *a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  char v6; // r10
  UCHAR Size; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  unsigned __int16 *v12; // rcx
  char v13; // r8
  __int64 v14; // rax
  _BYTE *SchedulerAssist; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v17; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  int v20; // eax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v22; // rcx
  struct _KPRCB *v23; // rcx
  signed __int32 *v24; // r8
  signed __int32 v25; // eax
  signed __int32 v26; // ett

  CurrentThread = a2;
  if ( a2 )
  {
    v6 = 1;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 0;
  }
  Size = CurrentThread->Header.Size;
  if ( (Size & 0x20) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 33968);
    v9 = *(_QWORD *)(a1 + 33976);
    if ( v8 && v9 )
    {
      if ( *(_BYTE *)(v9 + 100) )
      {
        v10 = *(_DWORD *)(v9 + 116);
      }
      else
      {
        v10 = *(_DWORD *)(v9 + 72);
        if ( v10 >= *(_DWORD *)(v8 + 516) )
        {
          v10 = *(_DWORD *)(v8 + 516);
        }
      }
    }
    else
    {
      v10 = 100;
    }
    v11 = 0LL;
    v12 = (unsigned __int16 *)(a1 + 34154);
    do
    {
      if ( v10 <= *v12 )
      {
        break;
      }
      v11 = (unsigned int)(v11 + 1);
      ++v12;
    }
    while ( (unsigned int)v11 < 3 );
    if ( KeHeteroSystem )
    {
      v13 = *(_BYTE *)(a1 + 34056);
    }
    else
    {
      v13 = *(_BYTE *)(a1 + 34059);
    }
    v14 = (v13 != 0) + 2 * v11 + 4176;
    *(_QWORD *)(a1 + 8 * v14) += a3;
  }
  if ( (Size & 0x40) != 0 )
  {
    SchedulerAssist = CurrentThread->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[64] = 1;
    }
  }
  *(_BYTE *)(a1 + 32) = 0;
  if ( v6 )
  {
    if ( (Size & 0xB6) != 0 )
    {
      if ( CurrentThread->WaitBlock[0].SparePtr )
      {
        KiBeginCounterAccumulation((__int64)CurrentThread, 1);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v17 )
      {
        _m_prefetchw(v17);
        v18 = *v17;
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange(v17, v18 & 0xFFDFFFFF, v18);
        }
        while ( v19 != v18 );
        if ( (v18 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      if ( (CurrentThread->Header.Size & 4) != 0 )
      {
        v20 = *(&CurrentThread->MiscFlags + 1);
        if ( (v20 & 0x800) != 0
          || (v20 & 0x400) == 0
          && KiIsThreadConstrainedBySchedulingGroup((__int64)CurrentThread)
          && (SchedulingGroup = CurrentThread->SchedulingGroup) != 0LL
          && (v22 = (__int64)SchedulingGroup + *(unsigned int *)(a1 + 216)) != 0
          && KiCheckForMaxOverQuotaScb(v22) )
        {
          KiInsertDeferredPreemptionApc(a1, (__int64)CurrentThread, 1);
        }
      }
    }
    else
    {
      v23 = KeGetCurrentPrcb();
      v24 = (signed __int32 *)v23->SchedulerAssist;
      if ( v24 )
      {
        _m_prefetchw(v24);
        v25 = *v24;
        do
        {
          v26 = v25;
          v25 = _InterlockedCompareExchange(v24, v25 & 0xFFDFFFFF, v25);
        }
        while ( v26 != v25 );
        if ( (v25 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v23);
        }
      }
      _enable();
    }
    if ( KiHgsPlusEnabled )
    {
      CurrentThread->HgsFeedbackCycles = 0LL;
      CurrentThread->HgsFeedbackStartTime = __rdtsc();
    }
  }
  else if ( (Size & 2) != 0 )
  {
    KiBeginCounterAccumulation((__int64)CurrentThread, 0);
  }
}
