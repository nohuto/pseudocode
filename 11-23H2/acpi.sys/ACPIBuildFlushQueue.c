/*
 * XREFs of ACPIBuildFlushQueue
 * Callers:
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIDetectFilterDevices
 *     ACPIDetectPdoDevices
 *     ACPIDispatchIrpDepFilterQueryID
 *     ACPIDispatchIrpDepPdoQueryID
 *     ACPITableUnload
 * Callees:
 *     ACPIBuildSpecialSynchronizationRequest
 */

__int64 __fastcall ACPIBuildFlushQueue(__int64 a1, char a2)
{
  unsigned int v4; // ebx
  _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v4 = ACPIBuildSpecialSynchronizationRequest(
         a1,
         (__int64)&ACPIInitPowerRequestCompletion,
         (__int64)&Event,
         a2 != 0 ? 255 : 127,
         1);
  if ( v4 == 259 )
  {
    v4 = 0;
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return v4;
}
