/*
 * XREFs of CmpAcquireHiveLoadUnloadRundown
 * Callers:
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLoadKey
 *     CmpInitHiveFromFile
 *     CmpLateUnloadHiveWorker
 *     CmpLazyCommitWorker
 *     CmpLoadHiveVolatile
 *     CmpRefreshHive
 *     CmpSyncNextBackupHive
 *     CmUnloadKey
 *     NtReplaceKey
 * Callees:
 *     ExAcquireRundownProtection_0
 *     KeLeaveCriticalRegion
 */

BOOLEAN CmpAcquireHiveLoadUnloadRundown()
{
  struct _KTHREAD *CurrentThread; // rax
  BOOLEAN v1; // bl

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v1 = ExAcquireRundownProtection_0(&CmpHiveLoadUnloadRundown);
  if ( !v1 )
  {
    KeLeaveCriticalRegion();
  }
  return v1;
}
