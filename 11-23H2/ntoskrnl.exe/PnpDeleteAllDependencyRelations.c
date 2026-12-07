/*
 * XREFs of PnpDeleteAllDependencyRelations
 * Callers:
 *     IopDeleteDevice
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     ExReleaseResourceLite
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipDeleteAllDependencyRelations
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall PnpDeleteAllDependencyRelations(_QWORD *a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rsi

  v1 = 0;
  if ( a1 )
  {
    PnpAcquireDependencyRelationsLock(1);
    v3 = *(_QWORD *)(a1[39] + 80LL);
    if ( v3 )
    {
      PipAddDependentsToRebuildPowerRelationsQueue((__int64)a1);
      PipDeleteAllDependencyRelations(a1);
    }
    ExReleaseResourceLite(&PiDependencyRelationsLock);
    PpDevNodeUnlockTree(0);
    if ( v3 )
    {
      PipProcessRebuildPowerRelationsQueue();
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
