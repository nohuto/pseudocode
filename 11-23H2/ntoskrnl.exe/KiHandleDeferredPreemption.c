/*
 * XREFs of KiHandleDeferredPreemption
 * Callers:
 *     KiSchedulerApc
 * Callees:
 *     __security_check_cookie
 *     KiAbProcessContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckForMaxOverQuotaScb
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiDowngradeIsolationUnitLockHandle
 *     KiEndThreadCycleAccumulation
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiQueueReadyThread
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     memset
 */

__int64 __fastcall KiHandleDeferredPreemption(ULONG_PTR a1)
{
  char v2; // r14
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  char v7; // al
  _QWORD **v8; // rdi
  __int64 NextThread; // rdi
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rax
  struct _KPRCB *v13; // rcx
  signed __int32 *v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  char v17; // r11
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rsi
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 *v22; // r11
  char v23; // r10
  unsigned int v24; // r10d
  __int64 *v25; // rcx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // rcx
  _DWORD *v28; // rdx
  bool v29; // zf
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  _QWORD *v34; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v36[84]; // [rsp+38h] [rbp-D0h] BYREF

  memset(v36, 0, sizeof(v36));
  v2 = 0;
  v35 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v12) = 4;
    if ( CurrentIrql != 2 )
    {
      v12 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v12;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _interlockedbittestandreset((volatile signed __int32 *)(a1 + 120), 0xAu);
  KiAbProcessContextSwitch((_KTHREAD *)a1, 0);
  KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v35);
  if ( !CurrentPrcb->NextThread )
  {
    v34 = 0LL;
    KiStartRescheduleContext((__int64)v36, &v35, 0LL);
    if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)a1) )
    {
      v5 = *(_QWORD *)(a1 + 104);
      if ( v5 )
      {
        v6 = CurrentPrcb->ScbOffset + v5;
        if ( v6 )
        {
          if ( KiCheckForMaxOverQuotaScb(v6) )
          {
            RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v36, (__int64)CurrentPrcb);
            KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v20, 0, 1);
            if ( (v23 & 2) != 0 )
            {
              LOBYTE(v21) = v36[0];
              v24 = 0;
              if ( LOBYTE(v36[0]) )
              {
                do
                {
                  v25 = (__int64 *)&v36[10 * v24 + 4];
                  if ( v25 != v22 )
                  {
                    KiAdjustRescheduleContextEntryForThreadRemoval(v25, v21, 0, 1);
                    LOBYTE(v21) = v36[0];
                  }
                  ++v24;
                }
                while ( v24 < (unsigned __int8)v21 );
              }
              v36[1] = 0;
            }
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v36, (__int64)&v34);
    v7 = KiCommitRescheduleContext((unsigned __int8 *)v36, CurrentPrcb, 0, &v34);
    v8 = (_QWORD **)v34;
    if ( v7 || v34 )
    {
      KiReleasePrcbLocksForIsolationUnit(&v35);
      if ( v17 )
      {
        KiCompleteRescheduleContext(v36, (__int64)CurrentPrcb);
        p_DeferredDispatchInterrupts = &CurrentPrcb->DeferredDispatchInterrupts;
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
      else
      {
        p_DeferredDispatchInterrupts = &CurrentPrcb->DeferredDispatchInterrupts;
      }
      if ( v8 )
      {
        v34 = *v8;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v8 - 27), (__int64)&v34);
          v8 = (_QWORD **)v34;
          ++v2;
          if ( v34 )
          {
            v34 = (_QWORD *)*v34;
          }
          if ( (v2 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
          }
        }
        while ( v8 );
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v35);
    }
  }
  KiDowngradeIsolationUnitLockHandle((int *)&v35, 0);
  NextThread = (__int64)CurrentPrcb->NextThread;
  if ( NextThread )
  {
    CurrentPrcb->NextThread = 0LL;
    _disable();
    KiEndThreadCycleAccumulation(CurrentPrcb, a1, 0LL);
    v13 = KeGetCurrentPrcb();
    v14 = (signed __int32 *)v13->SchedulerAssist;
    if ( v14 )
    {
      _m_prefetchw(v14);
      v15 = *v14;
      do
      {
        v16 = v15;
        v15 = _InterlockedCompareExchange(v14, v15 & 0xFFDFFFFF, v15);
      }
      while ( v16 != v15 );
      if ( (v15 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v13);
      }
    }
    _enable();
    CurrentPrcb->CurrentThread = (_KTHREAD *)NextThread;
    if ( *(_BYTE *)(NextThread + 388) == 1 )
    {
      *(_DWORD *)(NextThread + 132) = *(_DWORD *)(NextThread + 132)
                                    - *(_DWORD *)(NextThread + 436)
                                    + SharedUserData.TickCount.LowPart;
    }
    *(_BYTE *)(NextThread + 388) = 2;
    if ( (_KTHREAD *)NextThread != CurrentPrcb->IdleThread && (CurrentPrcb->IdleState & 1) == 0 )
    {
      __fastfail(0x21u);
    }
    *(_BYTE *)(a1 + 643) = 38;
    *(_BYTE *)(a1 + 390) = 0;
    KiQueueReadyThread(CurrentPrcb, &v35, (struct _KTHREAD *)a1);
    if ( (unsigned __int8)KiSwapContext(a1, NextThread, 0) )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v26 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v26 - 2) <= 0xDu )
        {
          v27 = KeGetCurrentPrcb();
          v28 = v27->SchedulerAssist;
          v29 = (v28[5] & 0xFFFF0003) == 0;
          v28[5] &= 0xFFFF0003;
          if ( v29 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
          }
        }
      }
      __writecr8(1uLL);
      *(_DWORD *)(a1 + 116) &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
  }
  else
  {
    KiReleasePrcbLocksForIsolationUnit(&v35);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v30 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && CurrentIrql <= 0xFu && v30 >= 2u )
    {
      v31 = KeGetCurrentPrcb();
      v32 = v31->SchedulerAssist;
      v33 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v29 = (v33 & v32[5]) == 0;
      v32[5] &= v33;
      if ( v29 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v31);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
