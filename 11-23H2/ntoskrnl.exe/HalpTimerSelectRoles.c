/*
 * XREFs of HalpTimerSelectRoles
 * Callers:
 *     HalpInitializeTimers
 * Callees:
 *     HalpFindTimer
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpTimerFindBestAlwaysOnTimer
 *     HalpTimerFindIdealClockSource
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalpTimerFindIdealWatchdog
 *     HalpTimerInitialize
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerStopProfileInterrupt
 *     HalpVpptTimerRegister
 */

__int64 HalpTimerSelectRoles()
{
  unsigned int v0; // ebx
  ULONG_PTR *v1; // rbp
  ULONG_PTR *v2; // rsi
  ULONG_PTR *Timer; // rdi
  __int64 IdealClockSource; // rax
  ULONG_PTR v5; // rdi
  ULONG_PTR *IdealPerformanceCounterSource; // rax
  __int64 v7; // rdi
  __int64 v8; // rcx
  ULONG_PTR *v9; // rax
  __int64 v10; // rdi
  ULONG_PTR *BestAlwaysOnTimer; // rax
  ULONG_PTR v12; // rdi
  ULONG_PTR v13; // rcx
  ULONG_PTR *v14; // rax
  ULONG_PTR v15; // rdi
  ULONG_PTR *v16; // rax
  __int64 v17; // rdi
  ULONG_PTR *IdealWatchdog; // rax
  __int64 v19; // rdi
  ULONG_PTR *v21; // rcx
  int v22; // edx
  ULONG_PTR *v23; // rax
  ULONG_PTR v24; // rax
  ULONG_PTR *v25; // rax
  ULONG_PTR *v26; // rdi

  v0 = 0;
  if ( HalpTimerFrequenciesMeasured )
  {
    goto LABEL_7;
  }
  do
  {
    v1 = 0LL;
    v2 = 0LL;
    Timer = HalpFindTimer(1, 2, 24576, 0, 0);
    if ( Timer || (Timer = HalpFindTimer(3, 2, 24576, 0, 0)) != 0LL || (Timer = HalpFindTimer(2, 0, 0, 0, 0)) != 0LL )
    {
LABEL_3:
      if ( !Timer )
      {
        goto LABEL_62;
      }
    }
    else
    {
      v21 = (ULONG_PTR *)HalpRegisteredTimers;
      if ( (ULONG_PTR *)HalpRegisteredTimers == &HalpRegisteredTimers )
      {
        goto LABEL_62;
      }
      do
      {
        Timer = v21;
        v21 = (ULONG_PTR *)*v21;
        v22 = *((_DWORD *)Timer + 46);
        if ( (v22 & 1) == 0 )
        {
          if ( Timer[22] )
          {
            v1 = Timer;
          }
          if ( (Timer[28] & 2) != 0 && Timer[24] )
          {
            if ( (v22 & 8) == 0 )
            {
              goto LABEL_3;
            }
            if ( !v2 )
            {
              v2 = Timer;
            }
          }
        }
      }
      while ( v21 != &HalpRegisteredTimers );
      if ( v1 )
      {
        Timer = v1;
      }
      else
      {
        if ( !v2 )
        {
LABEL_62:
          HalpTimerLastProblem = 19;
          return (unsigned int)-1073741823;
        }
        *((_DWORD *)v2 + 46) &= ~8u;
        Timer = v2;
      }
    }
    if ( (int)HalpTimerInitialize((__int64)Timer) >= 0 )
    {
      HalpTimerMeasureFrequencies((__int64)Timer);
      HalpTimerFrequenciesMeasured = 1;
    }
  }
  while ( !HalpTimerFrequenciesMeasured );
LABEL_7:
  while ( !HalpClockTimer )
  {
    IdealClockSource = HalpTimerFindIdealClockSource();
    v5 = IdealClockSource;
    if ( !IdealClockSource )
    {
      goto LABEL_64;
    }
    if ( (int)HalpTimerInitialize(IdealClockSource) >= 0 )
    {
      *(_DWORD *)(v5 + 184) |= 4u;
      HalpClockTimer = v5;
      break;
    }
  }
  while ( 2 )
  {
    if ( HalpPerformanceCounter
      && (*(_DWORD *)(HalpPerformanceCounter + 184) & 4) != 0
      && HalpPerformanceCounter != HalpClockTimer )
    {
      goto LABEL_16;
    }
    IdealPerformanceCounterSource = HalpTimerFindIdealPerformanceCounterSource();
    v7 = (__int64)IdealPerformanceCounterSource;
    if ( !IdealPerformanceCounterSource )
    {
      HalpTimerLastProblem = 21;
      return (unsigned int)-1073741823;
    }
    if ( (int)HalpTimerInitialize((__int64)IdealPerformanceCounterSource) < 0 )
    {
      continue;
    }
    break;
  }
  HalpPerformanceCounter = v7;
  HalpTimerPropagateQpcBiasUpdate(v7);
  *(_DWORD *)(v7 + 184) |= 4u;
LABEL_16:
  v8 = HalpStallCounter;
  if ( (*(_DWORD *)(HalpStallCounter + 224) & 0x2000) != 0 || HalpStallCounter == HalpClockTimer )
  {
    v8 = HalpPerformanceCounter;
    HalpStallCounter = HalpPerformanceCounter;
  }
  else
  {
    *(_DWORD *)(HalpStallCounter + 184) |= 4u;
  }
  if ( v8 != HalpOriginalStallTimer )
  {
    *(_DWORD *)(HalpOriginalStallTimer + 184) |= 4u;
  }
  if ( !HalpAuxiliaryCounter )
  {
    v9 = HalpFindTimer(14, 1048578, 24576, 0, 0);
    v10 = (__int64)v9;
    if ( v9 )
    {
      if ( v9[24] <= 0x3B9ACA00 && (int)HalpTimerInitialize((__int64)v9) >= 0 )
      {
        *(_DWORD *)(v10 + 184) |= 4u;
        HalpAuxiliaryCounter = v10;
      }
    }
  }
  while ( !HalpAlwaysOnTimer )
  {
    if ( _bittest((const signed __int32 *)(HalpClockTimer + 224), 0xFu) )
    {
      break;
    }
    BestAlwaysOnTimer = HalpTimerFindBestAlwaysOnTimer(0);
    v12 = (ULONG_PTR)BestAlwaysOnTimer;
    if ( !BestAlwaysOnTimer )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)BestAlwaysOnTimer) >= 0 )
    {
      *(_DWORD *)(v12 + 184) |= 4u;
      HalpAlwaysOnTimer = v12;
      break;
    }
  }
  v13 = HalpClockTimer;
  if ( (*(_DWORD *)(HalpClockTimer + 224) & 1) == 0 )
  {
    if ( (int)HalpVpptTimerRegister(HalpClockTimer, 0) < 0 )
    {
      HalpClockTimer = 0LL;
      goto LABEL_64;
    }
    v23 = HalpFindTimer(11, 32, 0, 3840, 0);
    HalpClockTimer = (ULONG_PTR)v23;
    if ( v23 )
    {
      if ( (int)HalpTimerInitialize((__int64)v23) >= 0 )
      {
        v13 = HalpClockTimer;
        *(_DWORD *)(HalpClockTimer + 184) |= 4u;
        goto LABEL_30;
      }
      v24 = HalpClockTimer;
      HalpTimerLastProblem = 20;
      if ( HalpClockTimer )
      {
        *(_DWORD *)(HalpClockTimer + 252) = 20;
        *(_QWORD *)(v24 + 264) = "minkernel\\hals\\lib\\timers\\common\\timer.c";
        *(_DWORD *)(v24 + 256) = 2;
        *(_DWORD *)(v24 + 272) = 3280;
      }
    }
    else
    {
LABEL_64:
      HalpTimerLastProblem = 20;
    }
    return (unsigned int)-1073741823;
  }
LABEL_30:
  if ( !HalpAlwaysOnTimer || (*(_DWORD *)(HalpAlwaysOnTimer + 224) & 1) != 0 || (*(_DWORD *)(v13 + 224) & 1) == 0 )
  {
    goto LABEL_31;
  }
  if ( (int)HalpVpptTimerRegister(HalpAlwaysOnTimer, 1) < 0 )
  {
    HalpAlwaysOnTimer = 0LL;
    goto LABEL_82;
  }
  v25 = HalpFindTimer(11, 32, 0, 3840, 0);
  HalpAlwaysOnTimer = (ULONG_PTR)v25;
  if ( !v25 )
  {
LABEL_82:
    HalpTimerLastProblem = 33;
    return (unsigned int)-1073741823;
  }
  *((_DWORD *)v25 + 46) |= 4u;
LABEL_31:
  while ( !HalpAlwaysOnCounter
       && (!_bittest((const signed __int32 *)(HalpPerformanceCounter + 224), 0xFu)
        || !_bittest((const signed __int32 *)(HalpStallCounter + 224), 0xFu)) )
  {
    v14 = HalpTimerFindBestAlwaysOnTimer(1);
    v15 = (ULONG_PTR)v14;
    if ( !v14 )
    {
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)v14) >= 0 )
    {
      *(_DWORD *)(v15 + 184) |= 4u;
      HalpAlwaysOnCounter = v15;
      break;
    }
  }
  while ( !HalpProfileTimer && HalpProfileInterface == &DefaultProfileInterface )
  {
    v26 = HalpFindTimer(0, 65, 0, 3840, 0);
    if ( !v26
      && ((unsigned int)HalpQueryMaximumRegisteredProcessorCount() != 1
       || (v26 = HalpFindTimer(0, 64, 0, 3840, 0)) == 0LL) )
    {
      HalpTimerLastProblem = 23;
      break;
    }
    if ( (int)HalpTimerInitialize((__int64)v26) >= 0 )
    {
      *((_DWORD *)v26 + 46) |= 4u;
      HalpProfileTimer = (__int64)v26;
      HalpTimerStopProfileInterrupt();
      break;
    }
  }
  if ( (*(_DWORD *)(HalpPerformanceCounter + 224) & 1) != 0 )
  {
    while ( !HalpFallbackPerformanceCounter )
    {
      v16 = HalpTimerFindIdealPerformanceCounterSource();
      v17 = (__int64)v16;
      if ( !v16 )
      {
        HalpTimerLastProblem = 22;
        break;
      }
      if ( (int)HalpTimerInitialize((__int64)v16) >= 0 )
      {
        *(_DWORD *)(v17 + 184) |= 4u;
        HalpFallbackPerformanceCounter = v17;
        break;
      }
    }
  }
  if ( !HalpTimerWatchdogDisable )
  {
    IdealWatchdog = HalpTimerFindIdealWatchdog();
    v19 = (__int64)IdealWatchdog;
    if ( IdealWatchdog )
    {
      if ( (int)HalpTimerInitialize((__int64)IdealWatchdog) >= 0 )
      {
        *(_DWORD *)(v19 + 184) |= 4u;
        HalpWatchdogTimer = v19;
      }
    }
  }
  return v0;
}
