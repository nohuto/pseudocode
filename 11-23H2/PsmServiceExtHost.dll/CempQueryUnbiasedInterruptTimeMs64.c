/*
 * XREFs of CempQueryUnbiasedInterruptTimeMs64
 * Callers:
 *     ?AcquireInternalResources@ResourceSet@ExecutionModel@@QEAAJXZ
 *     CrmActivityStart
 *     CrmPeriodicNotifierSleepOnRegistry
 *     CrmRegistrationReadyQueueRemove
 * Callees:
 *     <none>
 */

unsigned __int64 CempQueryUnbiasedInterruptTimeMs64()
{
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp+8h] BYREF

  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  return InterruptTime.QuadPart / 0x2710uLL;
}
