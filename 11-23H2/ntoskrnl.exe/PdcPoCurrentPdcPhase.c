/*
 * XREFs of PdcPoCurrentPdcPhase
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryPerformanceCounter
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDisarmIdlePhaseWatchdog
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 *     PopIdleCsStateChanged
 *     PopPowerAggregatorNotifyPdcSleepTransition
 *     PopPowerAggregatorNotifyResiliencyReached
 */

__int64 __fastcall PdcPoCurrentPdcPhase(int a1, unsigned __int8 a2, int a3, int a4)
{
  unsigned int v4; // ebx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  v4 = 0;
  PopBsdCurrentCsPhase = a1;
  v5 = a1 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 4;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            PopPowerAggregatorNotifyResiliencyReached();
          }
        }
        else if ( a2 )
        {
          qword_140CF7D08 = KeQueryPerformanceCounter(0LL).QuadPart;
          PopDeepSleepResiliencyPhaseAccountingBegin(3u, 0);
          if ( PopFxAccountingGroup == 2 )
          {
            PopFxResumeDeviceAccounting();
          }
        }
        else
        {
          qword_140CF7D10 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140CF7D08;
          if ( PopFxAccountingGroup == 2 )
          {
            PopFxPauseDeviceAccounting();
          }
          PopDeepSleepResiliencyPhaseAccountingEnd(3u, 0);
        }
      }
      else
      {
        return (unsigned int)PopPowerAggregatorNotifyPdcSleepTransition(a2, a3, a4);
      }
    }
    else
    {
      PopIdleCsStateChanged(a2 != 0);
    }
  }
  else
  {
    PopDisarmIdlePhaseWatchdog();
  }
  return v4;
}
