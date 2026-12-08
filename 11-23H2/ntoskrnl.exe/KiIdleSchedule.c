/*
 * XREFs of KiIdleSchedule
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiEndThreadCycleAccumulation
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiStartThreadCycleAccumulation
 */

__int64 **__fastcall KiIdleSchedule(struct _KPRCB *a1)
{
  _KTHREAD *IdleThread; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  _KTHREAD *v5; // rax
  _KTHREAD *v6; // rdi
  _KTHREAD *v7; // rdx
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 0, &v15);
  a1->IdleSchedule = 0;
  IdleThread = a1->IdleThread;
  if ( a1->NextThread == IdleThread )
  {
    a1->NextThread = 0LL;
  }
  _disable();
  KiEndThreadCycleAccumulation(a1, (__int64)IdleThread, 0LL);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v11 = *SchedulerAssist;
    do
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
    }
    while ( v12 != v11 );
    if ( (v11 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  v5 = (_KTHREAD *)KiSearchForNewThread((__int64)a1, 1, &v15);
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_5;
  }
  a1->NextThread = 0LL;
  a1->CurrentThread = v5;
  if ( v5->WaitBlockFill6[68] == 1 )
  {
    v5->ReadyTime = v5->ReadyTime - v5->WaitBlock[2].SpareLong + SharedUserData.TickCount.LowPart;
  }
  v5->WaitBlockFill6[68] = 2;
  KiReleasePrcbLocksForIsolationUnit(&v15);
  if ( v6 == a1->IdleThread )
  {
    v6 = 0LL;
LABEL_5:
    if ( KeHeteroSystem && !KeHeteroSystemVirtual )
    {
      KiSendHeteroRescheduleIntRequest(a1);
    }
    v7 = a1->IdleThread;
    _disable();
    KiStartThreadCycleAccumulation(a1, (__int64)v7, 1);
    v8 = KeGetCurrentPrcb();
    v9 = (signed __int32 *)v8->SchedulerAssist;
    if ( v9 )
    {
      _m_prefetchw(v9);
      v13 = *v9;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v9, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v8);
      }
    }
    _enable();
  }
  return (__int64 **)v6;
}
