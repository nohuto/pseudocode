/*
 * XREFs of IoMakeAssociatedIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     IoMakeAssociatedIrpPriv
 */

PIRP IoMakeAssociatedIrpEx(PIRP Irp, PDEVICE_OBJECT DeviceObject, CCHAR StackSize)
{
  return (PIRP)IoMakeAssociatedIrpPriv((__int64)Irp, (__int64)DeviceObject, StackSize);
}
