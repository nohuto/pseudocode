/*
 * XREFs of PnpReleaseDependencyRelationsLock
 * Callers:
 *     IoResolveDependency
 *     PiDeviceDependencyInit
 * Callees:
 *     ExReleaseResourceLite
 *     PpDevNodeUnlockTree
 */

void PnpReleaseDependencyRelationsLock()
{
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
}
