/*
 * XREFs of PopFxIdleComponent
 * Callers:
 *     PoFxAddComponentRelation
 *     PoFxIdleComponent
 *     PoFxRemoveComponentRelation
 *     PoFxRemoveDeviceRelation
 *     PopFxCompleteComponentActivation
 *     PopFxComponentRelationsCleanup
 *     PopFxDeactivateComponentDependencies
 *     PopFxDeviceRelationsCleanup
 *     PopFxNotifyPostDIrpCompletion
 *     PopFxResidentTimeoutRoutine
 * Callees:
 *     PopFxArmResidentTimer
 *     PopFxBugCheck
 *     PopFxIdleWorker
 *     PopFxQueueWorkOrder
 *     PpmInterlockedUpdateTimeNoFence
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopFxIdleComponent(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, char a3, void *a4)
{
  ULONGLONG v4; // r11
  unsigned int v5; // esi
  ULONG_PTR v9; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = BugCheckParameter3;
  v12 = 0LL;
  if ( (a3 & 3) == 3 )
  {
    PopFxBugCheck(0x614uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, 1uLL);
  }
  if ( (unsigned int)BugCheckParameter3 >= *(_DWORD *)(BugCheckParameter2 + 828) )
  {
    PopFxBugCheck(0x614uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, 2uLL);
  }
  _mm_lfence();
  v9 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 832) + 8LL * (unsigned int)BugCheckParameter3);
  if ( PopFxActiveIdleLevel == 2 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    PpmInterlockedUpdateTimeNoFence((volatile signed __int64 *)(v9 + 144), InterruptTimePrecise, &v12);
  }
  else
  {
    v12 = *(_QWORD *)(v9 + 144);
  }
  if ( (*(_DWORD *)(v9 + 88) & 0x3FFFFFFF) == 0 )
  {
    PopFxBugCheck(0x608uLL, v9, *(int *)(v9 + 88), 0LL);
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 88)) == 0x80000000 )
  {
    if ( !v4 )
    {
      v4 = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    if ( (*(_DWORD *)(v9 + 92) & 2) == 0 && !PopFxLowPowerEpoch && v4 - v12 < (unsigned int)PopFxActiveIdleThreshold )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 88), -2147483647, 0x80000000) != 0x80000000 )
      {
        return;
      }
      if ( _InterlockedIncrement((volatile signed __int32 *)(v9 + 96)) == 1 )
      {
        if ( _InterlockedIncrement(&PopFxResidentComponentCount) == 1 )
        {
          PopFxArmResidentTimer(0);
        }
        return;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 96));
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 88));
    }
    if ( PopFxActiveIdleLevel == 1 )
    {
      PpmInterlockedUpdateTimeNoFence((volatile signed __int64 *)(v9 + 144), v4, 0LL);
    }
    if ( (a3 & 2) != 0 )
    {
      PopFxQueueWorkOrder(v9 + 24, BugCheckParameter2);
    }
    else
    {
      PopFxIdleWorker((__int64 *)BugCheckParameter2, v5, a4);
    }
  }
}
