/*
 * XREFs of IoInitializeIrpEx
 * Callers:
 *     <none>
 * Callees:
 *     IoInitializeIrp
 */

void IoInitializeIrpEx(PIRP Irp, PDEVICE_OBJECT DeviceObject, USHORT PacketSize, CCHAR StackSize)
{
  IoInitializeIrp(Irp, PacketSize, StackSize);
  if ( DeviceObject && (DeviceObject == (PDEVICE_OBJECT)-1LL || (DeviceObject->Flags & 0x8000000) != 0) )
  {
    *((_QWORD *)&Irp->Tail.CompletionKey + 10) = Irp->Tail.Overlay.CurrentStackLocation;
  }
}
