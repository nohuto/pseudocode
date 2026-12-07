/*
 * XREFs of ExUnsubscribeWnfStateChange
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     EtwpUnsubscribeContainerStateWnf
 *     RtlpCtContextFree
 *     SshInitialize
 * Callees:
 *     ExpWnfDeleteSubscription
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall ExUnsubscribeWnfStateChange(_EX_RUNDOWN_REF *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExpWnfDeleteSubscription(a1, PsInitialSystemProcess);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
