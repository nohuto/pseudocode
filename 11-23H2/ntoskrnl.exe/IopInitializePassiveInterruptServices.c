/*
 * XREFs of IopInitializePassiveInterruptServices
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     IopCreatePassiveInterruptRealtimeThreads
 *     IopQueryPassiveInterruptRegistryOptions
 *     KeInitializeQueue
 */

__int64 IopInitializePassiveInterruptServices()
{
  void *v0; // rcx

  IopQueryPassiveInterruptRegistryOptions();
  PassiveInterruptListLock = 0LL;
  qword_140C5D3E8 = &PassiveInterruptList;
  PassiveInterruptList = (__int64)&PassiveInterruptList;
  KeInitializeQueue(&PassiveInterruptRealtimeWorkQueue, (unsigned __int8)PassiveInterruptRealtimeWorkerCount);
  return IopCreatePassiveInterruptRealtimeThreads(v0);
}
