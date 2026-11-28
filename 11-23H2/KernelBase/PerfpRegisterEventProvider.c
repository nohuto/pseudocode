/*
 * XREFs of PerfpRegisterEventProvider @ 0x180075A1C
 * Callers:
 *     PerfStopProvider @ 0x180074C20 (PerfStopProvider.c)
 *     PerfStartProviderEx @ 0x180074D90 (PerfStartProviderEx.c)
 *     PerfSetCounterSetInfo @ 0x180074F70 (PerfSetCounterSetInfo.c)
 *     PerfDeleteInstance @ 0x1800755C0 (PerfDeleteInstance.c)
 *     PerfSetCounterRefValue @ 0x180075610 (PerfSetCounterRefValue.c)
 *     PerfCreateInstance @ 0x180075740 (PerfCreateInstance.c)
 *     PerfSetULongCounterValue @ 0x1800AF070 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800AF340 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800F66A0 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x180165820 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x1801658F0 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180075BB4 (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_180378D58);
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
    RtlReleaseSRWLockExclusive(&stru_180378D58);
  }
}
