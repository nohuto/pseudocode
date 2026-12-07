/*
 * XREFs of HalStartDynamicProcessor
 * Callers:
 *     HalpInterruptReinitialize
 *     KiStartDynamicProcessor
 * Callees:
 *     HalpCheckNumaConfiguration
 *     HalpInterruptStartProcessor
 *     HalpMcUpdateLock
 *     HalpMcUpdateUnlock
 *     HalpQueryMaximumRegisteredProcessorCount
 *     HalpUpdateNumaConfiguration
 *     MmLockPagableSectionByHandle
 */

__int64 __fastcall HalStartDynamicProcessor(const void *a1, unsigned int a2, int a3, unsigned __int16 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int started; // ebx

  if ( HalpInterruptProcessorCap && HalpInterruptProcessorsStarted >= (unsigned int)HalpInterruptProcessorCap )
  {
    return 2LL;
  }
  if ( a2 >= (unsigned int)HalpQueryMaximumRegisteredProcessorCount()
    || !HalpInterruptClusterModeEnabled && !HalpInterruptPhysicalModeOnly && a2 >= HalpInterruptLogicalFlatLimit )
  {
    return 2LL;
  }
  if ( !HalpHiberInProgress )
  {
    MmLockPagableSectionByHandle(HalpSleepPageLock);
    HalpMcUpdateLock(v9, v8);
    if ( !HalpCheckNumaConfiguration(a3, a4) )
    {
      return 2LL;
    }
  }
  started = HalpInterruptStartProcessor(a2, a3, 1, a1);
  if ( started != 4 && !HalpHiberInProgress )
  {
    HalpUpdateNumaConfiguration(a3, a4);
  }
  if ( !HalpHiberInProgress )
  {
    HalpMcUpdateUnlock();
  }
  return started;
}
