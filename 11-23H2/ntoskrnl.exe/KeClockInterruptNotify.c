/*
 * XREFs of KeClockInterruptNotify
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     KeIsForceIdleEngaged
 *     KeQueryPerformanceCounter
 *     KeYieldProcessorEx
 *     KiCancelClockTimer
 *     KiEventClockStateChange
 *     KiRemoveSystemWorkPriorityKick
 *     KiResetForceIdle
 *     KiRestoreClockTickRate
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KiUpdateRunTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     PoExecuteIdleCheck
 *     RtlGetInterruptTimePrecise
 */

unsigned __int64 __fastcall KeClockInterruptNotify(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  __int64 v3; // rdi
  char v4; // bp
  struct _KPRCB *CurrentPrcb; // rsi
  char *v9; // r14
  __int64 ClockTickTraceIndex; // rcx
  char *v11; // r14
  char v12; // bl
  LARGE_INTEGER v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 result; // rax
  bool v16; // zf
  char *v17; // r13
  unsigned __int8 v18; // bl
  unsigned __int64 v19; // rax
  unsigned __int8 v20; // bl
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // r10
  struct _KPRCB *v23; // rcx
  signed __int32 *SchedulerAssist; // r8
  __int64 v25; // r10
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  ULONGLONG InterruptTimePrecise; // rax
  ULONGLONG v29; // r13
  int v30; // eax
  _DWORD *v31; // r9
  __int64 v32; // rdx
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r11
  _DWORD *v35; // r9
  int v36; // eax
  _DWORD *v37; // r9
  __int64 v38; // rdx
  unsigned __int8 v39; // cl
  _DWORD *v40; // r9
  int v41; // eax
  _DWORD *v42; // r9
  __int64 v43; // rdx
  unsigned __int8 v44; // cl
  struct _KPRCB *v45; // r10
  _DWORD *v46; // r9
  int v47; // eax
  _DWORD *v48; // r9
  __int64 v49; // rdx
  unsigned __int8 v50; // cl
  _DWORD *v51; // r9
  int v52; // eax
  __int16 v53; // r13
  volatile signed __int32 *v54; // rcx
  struct _KPRCB *v55; // rcx
  signed __int32 *v56; // r8
  signed __int32 v57; // eax
  signed __int32 v58; // ett
  unsigned __int8 CurrentIrql; // r13
  _DWORD *v60; // r9
  __int64 v61; // rdx
  unsigned __int8 v62; // al
  struct _KPRCB *v63; // r10
  _DWORD *v64; // r9
  int v65; // eax
  _DWORD *v66; // r9
  __int64 v67; // rdx
  unsigned __int8 v68; // cl
  struct _KPRCB *v69; // r10
  _DWORD *v70; // r9
  int v71; // eax
  unsigned __int8 v72; // bl
  _DWORD *v73; // r8
  unsigned __int8 v74; // al
  struct _KPRCB *v75; // r9
  _DWORD *v76; // r8
  int v77; // eax
  unsigned __int8 v78; // bl
  _DWORD *v79; // r9
  unsigned __int8 v80; // al
  struct _KPRCB *v81; // r9
  _DWORD *v82; // r8
  int v83; // eax
  unsigned __int8 v84; // [rsp+28h] [rbp-70h]
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-68h] BYREF
  __int64 v86; // [rsp+38h] [rbp-60h] BYREF
  __int64 v87; // [rsp+40h] [rbp-58h] BYREF
  char *v88; // [rsp+48h] [rbp-50h]
  __int64 v89; // [rsp+50h] [rbp-48h]
  int v90; // [rsp+90h] [rbp-8h]
  int v91; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = 0;
  v87 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  PerformanceCounter.QuadPart = 0LL;
  v9 = 0LL;
  v88 = 0LL;
  v86 = 0LL;
  if ( KiForceIdleDisabled || !CurrentPrcb->ClockOwner )
  {
    goto LABEL_2;
  }
  _disable();
  v91 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v91);
    }
    while ( KiForceIdleLock );
  }
  if ( KeIsForceIdleEngaged() )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v29 = InterruptTimePrecise;
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      PoExecuteIdleCheck(InterruptTimePrecise);
    }
    if ( KiForceIdleWatchdogResetCount == 32 )
    {
      off_140C01CD0[0]();
      v30 = 0;
    }
    else
    {
      v30 = KiForceIdleWatchdogResetCount + 1;
    }
    KiForceIdleWatchdogResetCount = v30;
    if ( v29 - KiForceIdleActiveLastStartTime > 0x1312D00 )
    {
      KiResetForceIdle(2, 1);
    }
    else
    {
      ++qword_140C41C50;
      v4 = 1;
      v9 = (char *)&KiClockTickSkipTraces + 16 * (unsigned int)KiClockTickSkipTraceIndex;
      v88 = v9;
      KiClockTickSkipTraceIndex = ((_BYTE)KiClockTickSkipTraceIndex + 1) & 0xF;
      *v9 = 0;
      *((_QWORD *)v9 + 1) = v29;
    }
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  v23 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v23->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v26 = *SchedulerAssist;
    do
    {
      v27 = v26;
      v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
    }
    while ( v27 != v26 );
    if ( (v26 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v23);
    }
  }
  _enable();
  if ( !v4 )
  {
LABEL_2:
    ClockTickTraceIndex = CurrentPrcb->ClockTimerState.ClockTickTraceIndex;
    CurrentPrcb->ClockTimerState.ClockTickTraceIndex = ((_BYTE)ClockTickTraceIndex + 1) & 0xF;
    v11 = (char *)CurrentPrcb->ClockTimerState.ClockTickTraces + 32 * ClockTickTraceIndex + 8 * ClockTickTraceIndex;
    *((_QWORD *)v11 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v12 = *(_BYTE *)(a1 + 368) & 1;
    if ( !CurrentPrcb->ClockOwner )
    {
      if ( KiClockTimerPerCpuTickScheduling && !KiSerializeTimerExpiration )
      {
        v53 = v90;
        _disable();
        v54 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
        if ( v54 )
        {
          _InterlockedOr(v54, 0x200000u);
        }
        KiUpdateTimeAssist(0LL, 0, (__int64)&PerformanceCounter, (__int64)&PerformanceCounter);
        if ( (v53 & 0x200) != 0 )
        {
          v55 = KeGetCurrentPrcb();
          v56 = (signed __int32 *)v55->SchedulerAssist;
          if ( v56 )
          {
            _m_prefetchw(v56);
            v57 = *v56;
            do
            {
              v58 = v57;
              v57 = _InterlockedCompareExchange(v56, v57 & 0xFFDFFFFF, v57);
            }
            while ( v58 != v57 );
            if ( (v57 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v55);
            }
          }
          _enable();
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          v60 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( CurrentIrql == 15 )
          {
            LODWORD(v61) = 0x8000;
          }
          else
          {
            v61 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
          }
          v60[5] |= v61;
        }
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, 0);
        if ( (_DWORD)KiIrqlFlags )
        {
          v62 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && CurrentIrql <= 0xFu && v62 >= 2u )
          {
            v63 = KeGetCurrentPrcb();
            v64 = v63->SchedulerAssist;
            v65 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v16 = (v65 & v64[5]) == 0;
            v64[5] &= v65;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v63);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
      KiUpdateRunTime(v12, a2, a3);
      while ( (SharedUserData.TimeUpdateLock & 1) != 0 )
      {
        _mm_pause();
      }
      v13 = KeQueryPerformanceCounter(0LL);
      PerformanceCounter = v13;
      if ( v13.QuadPart > SharedUserData.BaselineInterruptTimeQpc )
      {
        v89 = 0LL;
        v14 = -1LL - SharedUserData.BaselineInterruptTimeQpc + v13.QuadPart;
        if ( SharedUserData.QpcInterruptTimeIncrementShift )
        {
          v14 <<= SharedUserData.QpcInterruptTimeIncrementShift;
        }
        v3 = (v14 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64;
        v89 = v3;
      }
      *((_QWORD *)v11 + 2) = v3 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_QWORD *)v11 = SharedUserData.BaselineInterruptTimeQpc;
      result = __rdtsc();
      v11[32] = 0;
      v16 = KiClockTimerPerCpuTickScheduling == 0;
      *((_QWORD *)v11 + 3) = result;
      if ( !v16 )
      {
        v20 = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu )
        {
          v66 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v20 == 15 )
          {
            LODWORD(v67) = 0x8000;
          }
          else
          {
            v67 = (-1LL << (v20 + 1)) & 0xFFFC;
          }
          v66[5] |= v67;
        }
        if ( CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
        {
          CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
        }
        KiSetNextClockTickDueTime(1);
        if ( (_DWORD)KiIrqlFlags )
        {
          v68 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && v20 <= 0xFu && v68 >= 2u )
          {
            v69 = KeGetCurrentPrcb();
            v70 = v69->SchedulerAssist;
            v71 = ~(unsigned __int16)(-1LL << (v20 + 1));
            v16 = (v71 & v70[5]) == 0;
            v70[5] &= v71;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v69);
            }
          }
        }
        result = v20;
        __writecr8(v20);
      }
      return result;
    }
    v17 = (char *)&KiClockTickTraces + 40 * (unsigned int)KiClockTickTraceIndex;
    KiClockTickTraceIndex = ((_BYTE)KiClockTickTraceIndex + 1) & 0xF;
    v16 = KiClockTimerPerCpuTickScheduling == 0;
    *((_QWORD *)v17 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v16 )
    {
      if ( KiClockOwnerOneShotRequestState != 1 )
      {
        goto LABEL_14;
      }
      v22 = KeGetCurrentIrql();
      v84 = v22;
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu )
      {
        v37 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v22 == 15 )
        {
          LODWORD(v38) = 0x8000;
        }
        else
        {
          v38 = (-1LL << (v22 + 1)) & 0xFFFC;
        }
        v37[5] |= v38;
      }
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      if ( !(_DWORD)KiIrqlFlags
        || (v39 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
        || v39 > 0xFu
        || v22 > 0xFu
        || v39 < 2u
        || (v34 = KeGetCurrentPrcb(),
            v40 = v34->SchedulerAssist,
            v41 = ~(unsigned __int16)(-1LL << (v22 + 1)),
            v16 = (v41 & v40[5]) == 0,
            v40[5] &= v41,
            !v16) )
      {
LABEL_35:
        __writecr8(v22);
LABEL_14:
        KiUpdateTime(v12, a2, a3);
        if ( KiClockTimerPerCpuTickScheduling )
        {
          v18 = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
          {
            v42 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v18 == 15 )
            {
              LODWORD(v43) = 0x8000;
            }
            else
            {
              v43 = (-1LL << (v18 + 1)) & 0xFFFC;
            }
            v42[5] |= v43;
          }
          KiSetNextClockTickDueTime(1);
          if ( !(_DWORD)KiIrqlFlags )
          {
            goto LABEL_17;
          }
          v44 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
          {
            goto LABEL_17;
          }
          if ( v44 > 0xFu )
          {
            goto LABEL_17;
          }
          if ( v18 > 0xFu )
          {
            goto LABEL_17;
          }
          if ( v44 < 2u )
          {
            goto LABEL_17;
          }
          v45 = KeGetCurrentPrcb();
          v46 = v45->SchedulerAssist;
          v47 = ~(unsigned __int16)(-1LL << (v18 + 1));
          v16 = (v47 & v46[5]) == 0;
          v46[5] &= v47;
          if ( !v16 )
          {
            goto LABEL_17;
          }
        }
        else
        {
          if ( KiClockOwnerOneShotRequestState != 2 )
          {
LABEL_18:
            *(_QWORD *)v17 = SharedUserData.BaselineInterruptTimeQpc;
            *(_QWORD *)v11 = SharedUserData.BaselineInterruptTimeQpc;
            *((_QWORD *)v17 + 3) = __rdtsc();
            *((_DWORD *)v17 + 8) = KeGetPcr()->Prcb.Number;
            v19 = __rdtsc();
            v11[32] = 1;
            *((_QWORD *)v11 + 3) = ((unsigned __int64)HIDWORD(v19) << 32) | (unsigned int)v19;
            if ( KiClockState == 2 )
            {
              KiRestoreClockTickRate(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, &v86, (int *)&v87);
              if ( !KiClockTimerPerCpuTickScheduling )
              {
                _InterlockedExchange(&KiClockState, 0);
                KiEventClockStateChange(0, 2, &v87, &v86);
              }
            }
            KiClockTimerNextTickTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned int)KeTimeIncrement;
            result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + CurrentPrcb->ClockTimerState.TimeIncrement;
            CurrentPrcb->ClockTimerState.NextTickDueTime = result;
            *((_QWORD *)v17 + 2) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            *((_QWORD *)v11 + 2) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
            return result;
          }
          v18 = KeGetCurrentIrql();
          __writecr8(0xFuLL);
          if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu )
          {
            v48 = KeGetCurrentPrcb()->SchedulerAssist;
            if ( v18 == 15 )
            {
              LODWORD(v49) = 0x8000;
            }
            else
            {
              v49 = (-1LL << (v18 + 1)) & 0xFFFC;
            }
            v48[5] |= v49;
          }
          KiSetClockIntervalToMinimumRequested();
          if ( !(_DWORD)KiIrqlFlags
            || (v50 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
            || v50 > 0xFu
            || v18 > 0xFu
            || v50 < 2u
            || (v45 = KeGetCurrentPrcb(),
                v51 = v45->SchedulerAssist,
                v52 = ~(unsigned __int16)(-1LL << (v18 + 1)),
                v16 = (v52 & v51[5]) == 0,
                v51[5] &= v52,
                !v16) )
          {
LABEL_17:
            __writecr8(v18);
            goto LABEL_18;
          }
        }
        KiRemoveSystemWorkPriorityKick((__int64)v45);
        goto LABEL_17;
      }
    }
    else
    {
      if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotArmed )
      {
        goto LABEL_14;
      }
      v21 = KeGetCurrentIrql();
      v84 = v21;
      __writecr8(0xFuLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu )
      {
        v31 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v21 == 15 )
        {
          LODWORD(v32) = 0x8000;
        }
        else
        {
          v32 = (-1LL << (v21 + 1)) & 0xFFFC;
        }
        v31[5] |= v32;
      }
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      KiCancelClockTimer((__int64)CurrentPrcb, 2, 0);
      v22 = v84;
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_35;
      }
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
      {
        goto LABEL_35;
      }
      if ( v33 > 0xFu )
      {
        goto LABEL_35;
      }
      if ( v84 > 0xFu )
      {
        goto LABEL_35;
      }
      if ( v33 < 2u )
      {
        goto LABEL_35;
      }
      v34 = KeGetCurrentPrcb();
      v35 = v34->SchedulerAssist;
      v36 = ~(unsigned __int16)(-1LL << (v84 + 1));
      v16 = (v36 & v35[5]) == 0;
      v35[5] &= v36;
      if ( !v16 )
      {
        goto LABEL_35;
      }
    }
    KiRemoveSystemWorkPriorityKick((__int64)v34);
    v22 = v84;
    goto LABEL_35;
  }
  LODWORD(v25) = 0x8000;
  result = 15LL;
  if ( KiClockTimerPerCpuTickScheduling && CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
  {
    v72 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v72 <= 0xFu )
    {
      v73 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v72 != 15 )
      {
        v25 = (-1LL << (v72 + 1)) & 0xFFFC;
      }
      v73[5] |= v25;
    }
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(1);
    if ( (_DWORD)KiIrqlFlags )
    {
      v74 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v74 <= 0xFu && v72 <= 0xFu && v74 >= 2u )
      {
        v75 = KeGetCurrentPrcb();
        v76 = v75->SchedulerAssist;
        v77 = ~(unsigned __int16)(-1LL << (v72 + 1));
        v16 = (v77 & v76[5]) == 0;
        v76[5] &= v77;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v75);
        }
      }
    }
    result = v72;
    __writecr8(v72);
    if ( !v9 )
    {
      goto LABEL_179;
    }
    goto LABEL_178;
  }
  if ( KiClockOwnerOneShotRequestState == 1 )
  {
    v78 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v78 <= 0xFu )
    {
      v79 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v78 != 15 )
      {
        v25 = (-1LL << (v78 + 1)) & 0xFFFC;
      }
      v79[5] |= v25;
    }
    KiClockOwnerOneShotRequestState = 2;
    KiSetClockIntervalToMinimumRequested();
    if ( (_DWORD)KiIrqlFlags )
    {
      v80 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v80 <= 0xFu && v78 <= 0xFu && v80 >= 2u )
      {
        v81 = KeGetCurrentPrcb();
        v82 = v81->SchedulerAssist;
        v83 = ~(unsigned __int16)(-1LL << (v78 + 1));
        v16 = (v83 & v82[5]) == 0;
        v82[5] &= v83;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v81);
        }
      }
    }
    result = v78;
    __writecr8(v78);
    if ( !v9 )
    {
      goto LABEL_179;
    }
LABEL_178:
    *v9 = 1;
LABEL_179:
    ++qword_140C41C58;
  }
  return result;
}
