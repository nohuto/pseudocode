/*
 * XREFs of PnpStartedDeviceNodeDependencyCheck
 * Callers:
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase3
 *     PnpCancelRemoveLockedDeviceNode
 * Callees:
 *     ExReleaseResourceLite
 *     PipAttemptDependentsStart
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

void __fastcall PnpStartedDeviceNodeDependencyCheck(__int64 a1)
{
  PnpAcquireDependencyRelationsLock(0);
  PipAttemptDependentsStart(a1);
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
}
