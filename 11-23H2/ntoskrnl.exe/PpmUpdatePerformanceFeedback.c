/*
 * XREFs of PpmUpdatePerformanceFeedback
 * Callers:
 *     PpmContinueActiveTimeAccumulation
 *     PpmIdleExecuteTransition
 *     PpmPerfApplyProcessorState
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     HvlGetPpmStatsForProcessor
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     PpmPerfFeedbackCounterRead
 */

char __fastcall PpmUpdatePerformanceFeedback(struct _KPRCB *a1, unsigned __int8 a2, char a3, char a4, __int64 *a5)
{
  unsigned int v5; // r15d
  __int64 v8; // rcx
  __int64 v9; // rdx
  char v11; // r14
  unsigned __int64 v12; // rbp
  char v13; // r8
  _PROC_FEEDBACK_COUNTER **Counters; // rax
  __int64 *v15; // rbx
  volatile signed __int32 *SchedulerAssist; // rcx
  bool v18; // r12
  unsigned __int64 v19; // r13
  unsigned __int64 *ScaledTime; // r14
  __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  unsigned int UserTime; // edx
  unsigned int KernelTime; // r8d
  unsigned int v25; // eax
  unsigned int v26; // r9d
  unsigned __int64 UnaccountedKernelTime; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v29; // r8
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-58h]
  __int64 v34; // [rsp+28h] [rbp-50h] BYREF
  __int64 v35; // [rsp+30h] [rbp-48h] BYREF
  __int64 v36[7]; // [rsp+38h] [rbp-40h] BYREF
  int v37; // [rsp+70h] [rbp-8h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  __int64 PpmStatsForProcessor; // [rsp+80h] [rbp+8h]
  unsigned int v40; // [rsp+88h] [rbp+10h] BYREF

  v5 = 0;
  v40 = 0;
  v8 = 0LL;
  v34 = 0LL;
  v9 = 0LL;
  PpmStatsForProcessor = 0LL;
  v33 = 0LL;
  if ( a1->PowerState.Hypervisor == ProcHypervisorHvCounters )
  {
    v11 = 1;
    v12 = a1->StatisticsPage[DWORD2(xmmword_140D17B78)] >> 1;
  }
  else
  {
    v11 = 0;
    v12 = 0LL;
  }
  if ( a2
    || (a1->PowerState.PerfFeedback.UnaccountedTime
     || a1->PowerState.PerfFeedback.UnaccountedKernelTime
     && (a1->UserTime != a1->PowerState.PerfFeedback.UserTimeLast
      || a1->KernelTime != a1->PowerState.PerfFeedback.KernelTimeLast)
     || a3 && v12 != a1->PowerState.PerfFeedback.IdleGenerationNumberLast)
    && (!a4 || !a1->PowerState.PerfFeedback.CounterReadOptimize) )
  {
    v13 = 0;
    Counters = a1->PowerState.PerfFeedback.Counters;
    do
    {
      if ( *Counters && (*Counters)->Affinitized )
      {
        if ( a3 )
        {
          return 0;
        }
        v13 = 1;
      }
      LODWORD(v8) = v8 + 1;
      ++Counters;
    }
    while ( (unsigned int)v8 < 2 );
    if ( v13 || a2 || !a4 )
    {
      _disable();
      SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedOr(SchedulerAssist, 0x200000u);
      }
      v18 = (v37 & 0x200) != 0;
      KxAcquireSpinLock(&a1->PowerState.PerfFeedback.Lock);
      v19 = _InterlockedExchange64(&a1->PowerState.PerfFeedback.UnaccountedTime, 0LL);
      if ( v11 )
      {
        v35 = 0LL;
        PpmStatsForProcessor = HvlGetPpmStatsForProcessor(a1, &v35, &v34);
        v33 = v35;
        v19 = PpmStatsForProcessor - v35 - a1->PowerState.PerfFeedback.HvActiveTimeLast;
        a1->PowerState.PerfFeedback.HvActiveTimeLast = PpmStatsForProcessor - v35;
      }
      a1->PowerState.PerfFeedback.UnscaledTime += v19;
      ScaledTime = a1->PowerState.PerfFeedback.ScaledTime;
      do
      {
        v21 = *(ScaledTime - 5);
        if ( v21 )
        {
          PpmPerfFeedbackCounterRead(v21, a2, &v40);
          v22 = v19 * v40;
          *ScaledTime += v22;
          if ( v5 == a1->PowerState.PerfFeedback.KernelTimesIndex )
          {
            a1->PowerState.PerfFeedback.UnaccountedKernelTime += v22;
          }
        }
        ++v5;
        ++ScaledTime;
      }
      while ( v5 < 2 );
      if ( a1->PowerState.PerfFeedback.KernelTimesIndex == 2 )
      {
        a1->PowerState.PerfFeedback.UnaccountedKernelTime += 100 * v19;
      }
      UserTime = a1->UserTime;
      KernelTime = a1->KernelTime;
      v25 = KernelTime - a1->PowerState.PerfFeedback.KernelTimeLast;
      v26 = v25 + UserTime - a1->PowerState.PerfFeedback.UserTimeLast;
      if ( v26 )
      {
        UnaccountedKernelTime = a1->PowerState.PerfFeedback.UnaccountedKernelTime;
        a1->PowerState.PerfFeedback.UnaccountedKernelTime = 0LL;
        a1->PowerState.PerfFeedback.UserTimeLast = UserTime;
        a1->PowerState.PerfFeedback.KernelTimeLast = KernelTime;
        if ( v25 )
        {
          v40 = v25 / v26;
          a1->PowerState.PerfFeedback.PerformanceScaledKernelTime += UnaccountedKernelTime * (v25 / v26);
        }
      }
      a1->PowerState.PerfFeedback.IdleGenerationNumberLast = v12;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)&a1->PowerState.PerfFeedback, retaddr);
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)&a1->PowerState.PerfFeedback, 0LL);
      }
      if ( v18 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v29 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( v29 )
        {
          _m_prefetchw(v29);
          v30 = *v29;
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange(v29, v30 & 0xFFDFFFFF, v30);
          }
          while ( v31 != v30 );
          if ( (v30 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      v8 = PpmStatsForProcessor;
      v9 = v33;
    }
    else
    {
      v8 = 0LL;
      v9 = 0LL;
    }
  }
  v15 = a5;
  if ( a5 )
  {
    if ( !v8 )
    {
      v36[0] = 0LL;
      v32 = HvlGetPpmStatsForProcessor(a1, v36, &v34);
      v9 = v36[0];
      v8 = v32;
    }
    *v15 = v8;
    v15[2] = v34;
    v15[1] = v9;
  }
  return 1;
}
