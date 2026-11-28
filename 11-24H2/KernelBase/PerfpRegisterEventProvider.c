/*
 * XREFs of PerfpRegisterEventProvider @ 0x180099E00
 * Callers:
 *     PerfIncrementULongLongCounterValue @ 0x180099850 (PerfIncrementULongLongCounterValue.c)
 *     PerfDeleteInstance @ 0x180099930 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x180099A50 (PerfCreateInstance.c)
 *     PerfSetCounterRefValue @ 0x180099B30 (PerfSetCounterRefValue.c)
 *     PerfSetULongCounterValue @ 0x180099C10 (PerfSetULongCounterValue.c)
 *     PerfDecrementULongCounterValue @ 0x180099D00 (PerfDecrementULongCounterValue.c)
 *     PerfSetCounterSetInfo @ 0x18009A770 (PerfSetCounterSetInfo.c)
 *     PerfStartProviderEx @ 0x18009AAF0 (PerfStartProviderEx.c)
 *     PerfDecrementULongLongCounterValue @ 0x18009AE90 (PerfDecrementULongLongCounterValue.c)
 *     PerfStopProvider @ 0x18009BC90 (PerfStopProvider.c)
 *     PerfQueryInstance @ 0x18015ABB0 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18009B620 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0730);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v1,
                           v0,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1803B0730);
  }
}
