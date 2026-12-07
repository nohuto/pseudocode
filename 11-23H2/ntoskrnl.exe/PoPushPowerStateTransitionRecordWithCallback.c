/*
 * XREFs of PoPushPowerStateTransitionRecordWithCallback
 * Callers:
 *     ExSwapinWorkerThreads
 *     PnpPowerStateTransitionWatchdogPushRecord
 *     PopAcquireTransitionLockAfterSleep
 *     PopPushPowerStateTransitionRecord
 *     PopTransitionSystemPowerStateEx
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ObReferenceObjectByPointerWithTag
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PoPushPowerStateTransitionRecordWithCallback(PVOID Object, PVOID a2, void *a3, void *a4)
{
  unsigned int v4; // edi
  __int64 v9; // rbx
  __int64 v10; // rbx
  LARGE_INTEGER PerformanceCounter; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (unsigned int)(dword_140C3D2A4 - 1) <= 1 )
  {
    if ( Object && a2 )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&xmmword_140C3E6A8);
      v9 = (unsigned int)(dword_140C3E6A0 + 1);
      if ( (unsigned int)v9 >= 0x40 )
      {
        v4 = -1073741801;
      }
      else
      {
        ++dword_140C3E6A0;
        ObReferenceObjectByPointerWithTag(Object, 0x10000000u, 0LL, 0, 'tlfD');
        ObReferenceObjectByPointerWithTag(a2, 0x10000000u, 0LL, 0, 'tlfD');
        v10 = 5 * v9;
        PopStateTransitonBlameStack[v10 + 1] = Object;
        PopStateTransitonBlameStack[v10] = a2;
        PopStateTransitonBlameStack[v10 + 3] = a3;
        PopStateTransitonBlameStack[v10 + 4] = a4;
        PopStateTransitonBlameStack[v10 + 2] = (PVOID)RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      PopReleaseRwLock(&xmmword_140C3E6A8);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741101;
  }
  return v4;
}
