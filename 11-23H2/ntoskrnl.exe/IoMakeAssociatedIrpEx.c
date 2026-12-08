/*
 * XREFs of IoMakeAssociatedIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     IoMakeAssociatedIrpPriv
 */

PIRP IoMakeAssociatedIrpEx(PIRP Irp, PDEVICE_OBJECT DeviceObject, CCHAR StackSize)
{
  return (PIRP)IoMakeAssociatedIrpPriv(Irp, (__int64)DeviceObject, StackSize);
}
