/*
 * XREFs of NormalizationList__Lock
 * Callers:
 *     RtlpGetNormalization
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void NormalizationList__Lock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&NormalizationListLock, 0);
}
