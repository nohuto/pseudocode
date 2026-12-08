/*
 * XREFs of KiBeginCounterAccumulation
 * Callers:
 *     KeBoostPriorityThread
 *     KeEnableProfiling
 *     KeRemovePriQueue
 *     KeSetBasePriorityThread
 *     KeYieldExecution
 *     KiBeginThreadAccountingPeriod
 *     KiDirectSwitchThread
 *     KiEndDebugAccumulation
 *     KiRetireDpcList
 *     KiSetQuantumTargetThread
 *     KiStartThreadCycleAccumulation
 * Callees:
 *     <none>
 */

__int64 __fastcall KiBeginCounterAccumulation(PKTHREAD a1, char a2)
{
  _QWORD *SparePtr; // r8
  __int64 v3; // rdi
  __int64 v4; // r9
  unsigned int *v5; // r10
  __int64 v6; // rsi
  _QWORD *v7; // r11
  __int64 result; // rax

  SparePtr = a1->WaitBlock[0].SparePtr;
  v3 = SparePtr[4];
  if ( v3 )
  {
    v4 = 1LL;
    if ( KiHwCountersCount )
    {
      v5 = KiHwCounters;
      v6 = (unsigned int)KiHwCountersCount;
      v7 = SparePtr + 6;
      do
      {
        if ( (v3 & v4) != 0 )
        {
          *v7 = __readpmc(*v5);
        }
        v4 *= 2LL;
        v7 += 3;
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  result = *((unsigned int *)SparePtr + 4);
  if ( (result & 1) != 0 )
  {
    if ( a2 )
    {
      ++*((_DWORD *)SparePtr + 5);
      result = a1->WaitReason;
      *SparePtr |= 1LL << result;
    }
  }
  return result;
}
