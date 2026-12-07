/*
 * XREFs of PiSwProcessParentStartIrp
 * Callers:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpStartDeviceNode
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IoInvalidateDeviceRelations
 *     KeLeaveCriticalRegion
 *     PiSwFindChildren
 */

void __fastcall PiSwProcessParentStartIrp(PDEVICE_OBJECT DeviceObject)
{
  PVOID DeviceNode; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char *Children; // rbx

  if ( DeviceObject )
  {
    DeviceNode = DeviceObject->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
  Children = PiSwFindChildren((__int64)DeviceNode + 40);
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( Children )
  {
    IoInvalidateDeviceRelations(DeviceObject, SingleBusRelations);
  }
}
