/*
 * XREFs of PoExecutePerfCheck
 * Callers:
 *     KiUpdateTime
 * Callees:
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

void PoExecutePerfCheck()
{
  signed __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned int v3; // r9d
  signed __int64 v4; // rcx
  unsigned __int64 v5; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v7; // r8
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  __int16 v10; // [rsp+40h] [rbp-8h]

  v0 = PpmCheckLastEffectiveExecutionTime;
  if ( PpmCheckLastEffectiveExecutionTime )
  {
    v1 = (unsigned int)KeTimeIncrement;
    if ( PpmCheckPeriod > (unsigned __int64)(unsigned int)KeTimeIncrement )
    {
      v1 = PpmCheckPeriod;
    }
    if ( v1 + PpmCheckLastEffectiveExecutionTime <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      _disable();
      SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedOr(SchedulerAssist, 0x200000u);
      }
      KxAcquireSpinLock(&PpmCheckExecutionLock);
      if ( PpmCheckLastActualExecutionTime + (v1 >> 1) <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
      {
        v3 = 0;
        v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( v0 != 1 )
        {
          if ( v0 + KeMaximumIncrement + v1 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
          {
            v4 = v1 + v0;
          }
          v5 = v4 - v1 - v0;
          if ( v1 + KeMaximumIncrement + PpmCheckLastActualExecutionTime < *(_QWORD *)&SharedUserData.InterruptTime.LowPart
            && v5 >= v1 )
          {
            v3 = 64;
            if ( (unsigned int)(v5 / v1) < 0x40 )
            {
              v3 = v5 / v1;
            }
          }
        }
        if ( v0 == _InterlockedCompareExchange64(&PpmCheckLastEffectiveExecutionTime, v4, v0) )
        {
          PpmCheckLastActualExecutionTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          KiInsertQueueDpc((ULONG_PTR)&PpmCheckStartDpc, v3, 0LL, 0LL, 0);
        }
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PpmCheckExecutionLock);
      if ( (v10 & 0x200) != 0 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v7 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( v7 )
        {
          _m_prefetchw(v7);
          v8 = *v7;
          do
          {
            v9 = v8;
            v8 = _InterlockedCompareExchange(v7, v8 & 0xFFDFFFFF, v8);
          }
          while ( v9 != v8 );
          if ( (v8 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
  }
}
