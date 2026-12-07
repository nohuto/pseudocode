/*
 * XREFs of KiResetForceIdle
 * Callers:
 *     KeClearForceIdle
 *     KeClockInterruptNotify
 *     KeResumeClockTimerFromIdle
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     KeIsForceIdleEngaged
 *     KeYieldProcessorEx
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetForceIdleState
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KiResetForceIdle(int a1, char a2)
{
  bool v2; // bl
  volatile signed __int32 *SchedulerAssist; // r8
  ULONGLONG v6; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v8; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  __int16 v11; // [rsp+40h] [rbp-8h]
  int v12; // [rsp+58h] [rbp+10h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp+18h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  v2 = 0;
  if ( !a2 )
  {
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    v2 = (v11 & 0x200) != 0;
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( KiForceIdleLock );
    }
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiSetForceIdleState(3);
    if ( a1 == 3 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec + RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    KiForceIdleStartTime = v6;
    if ( !KiForceIdleStopDpc.DpcData )
    {
      KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
    }
    KiInsertQueueDpc((ULONG_PTR)&KiForceIdleStopDpc, 0LL, 0LL, 0LL, 0);
    PoTraceForceIdleReset(a1);
  }
  if ( !a2 )
  {
    _InterlockedAnd64(&KiForceIdleLock, 0LL);
    if ( v2 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v8 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v8 )
      {
        _m_prefetchw(v8);
        v9 = *v8;
        do
        {
          v10 = v9;
          v9 = _InterlockedCompareExchange(v8, v9 & 0xFFDFFFFF, v9);
        }
        while ( v10 != v9 );
        if ( (v9 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
    }
  }
}
