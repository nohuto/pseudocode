/*
 * XREFs of PpmIdleSnapConcurrency
 * Callers:
 *     PpmCheckSnapAllUtility
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memmove
 */

void __fastcall PpmIdleSnapConcurrency(PKSPIN_LOCK SpinLock, __int64 a2)
{
  LARGE_INTEGER PerformanceCounter; // rbp
  volatile signed __int32 *SchedulerAssist; // rcx
  KSPIN_LOCK v6; // rax
  KSPIN_LOCK v7; // rdx
  __int64 v8; // rax
  void *v9; // rcx
  size_t v10; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int16 v15; // [rsp+20h] [rbp-8h]

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  _disable();
  SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _InterlockedOr(SchedulerAssist, 0x200000u);
  }
  KxAcquireSpinLock(SpinLock);
  v6 = SpinLock[2];
  if ( PerformanceCounter.QuadPart > v6 )
  {
    SpinLock[2] = PerformanceCounter.QuadPart;
    v7 = PerformanceCounter.QuadPart - v6;
    v8 = *((unsigned int *)SpinLock + 3);
    SpinLock[3] += v7;
    SpinLock[v8 + 41] += v7;
  }
  v9 = *(void **)a2;
  v10 = 8LL * *(unsigned int *)(a2 + 48);
  *(_QWORD *)(a2 + 24) = SpinLock[3];
  memmove(v9, SpinLock + 41, v10);
  KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
  if ( (v15 & 0x200) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v12 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( v12 )
    {
      _m_prefetchw(v12);
      v13 = *v12;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v12, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
  }
}
