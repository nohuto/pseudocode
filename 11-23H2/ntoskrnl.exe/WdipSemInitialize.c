/*
 * XREFs of WdipSemInitialize
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     WdipSemCleanStart
 *     WdipSemInitializeGlobalState
 */

_QWORD *WdipSemInitialize()
{
  struct _KTHREAD *CurrentThread; // rax

  WdipSemInitializeGlobalState();
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&WdipSemPushLock, 0);
  WdipSemCleanStart();
  ExReleasePushLockEx(&WdipSemPushLock, 0LL);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
