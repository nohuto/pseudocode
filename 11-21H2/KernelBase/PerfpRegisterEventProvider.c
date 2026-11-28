/*
 * XREFs of PerfpRegisterEventProvider @ 0x1800733AC
 * Callers:
 *     PerfSetCounterRefValue @ 0x180072E30 (PerfSetCounterRefValue.c)
 *     PerfDeleteInstance @ 0x180072F60 (PerfDeleteInstance.c)
 *     PerfCreateInstance @ 0x1800730D0 (PerfCreateInstance.c)
 *     PerfSetCounterSetInfo @ 0x1800B11C0 (PerfSetCounterSetInfo.c)
 *     PerfStartProviderEx @ 0x1800B2900 (PerfStartProviderEx.c)
 *     PerfStopProvider @ 0x1800B2B90 (PerfStopProvider.c)
 *     PerfSetULongCounterValue @ 0x1800B3EA0 (PerfSetULongCounterValue.c)
 *     PerfSetULongLongCounterValue @ 0x1800B4220 (PerfSetULongLongCounterValue.c)
 *     PerfIncrementULongLongCounterValue @ 0x1800CE240 (PerfIncrementULongLongCounterValue.c)
 *     PerfDecrementULongLongCounterValue @ 0x1801370B0 (PerfDecrementULongLongCounterValue.c)
 *     PerfQueryInstance @ 0x180137180 (PerfQueryInstance.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x1800B33EC (McGenEventRegister_EtwEventRegister.c)
 */

void PerfpRegisterEventProvider()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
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
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
}
