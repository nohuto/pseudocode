/*
 * XREFs of WdipSemUpdate
 * Callers:
 *     WdiUpdateSem
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExReleasePushLockEx
 *     KeLeaveCriticalRegionThread
 *     WdipSemCleanStart
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 */

__int64 WdipSemUpdate()
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v1; // ebx

  if ( !WdipSemInitialized )
  {
    WdipSemInitializeGlobalState();
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockExclusiveEx(&WdipSemPushLock, 0);
  if ( WdipSemEnabled )
  {
    WdipSemShutdown();
  }
  v1 = WdipSemCleanStart();
  ExReleasePushLockEx(&WdipSemPushLock, 0LL);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v1;
}
