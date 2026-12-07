/*
 * XREFs of PnpNewDeviceNodeDependencyCheck
 * Callers:
 *     PiProcessNewDeviceNode
 * Callees:
 *     ExReleaseResourceLite
 *     PipAddtoRebuildPowerRelationsQueue
 *     PipNotifyDeviceDependencyList
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpAcquireDependencyRelationsLock
 *     PpDevNodeUnlockTree
 */

void __fastcall PnpNewDeviceNodeDependencyCheck(__int64 a1)
{
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  P = 0LL;
  PnpAcquireDependencyRelationsLock(1);
  PipAddtoRebuildPowerRelationsQueue(*(_QWORD *)(a1 + 32));
  ExReleaseResourceLite(&PiDependencyRelationsLock);
  PpDevNodeUnlockTree(0);
  PipProcessRebuildPowerRelationsQueue();
  PiPnpRtlBeginOperation((__int64 **)&P);
  PipNotifyDeviceDependencyList(a1, 0);
  PipNotifyDeviceDependencyList(a1, 1);
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
}
