/*
 * XREFs of IoStartNextPacket
 * Callers:
 *     DifIoStartNextPacketWrapper
 * Callees:
 *     IopStartNextPacket
 *     IopStartNextPacketByKeyEx
 */

void __stdcall IoStartNextPacket(PDEVICE_OBJECT DeviceObject, BOOLEAN Cancelable)
{
  if ( (DeviceObject->DeviceObjectExtension->StartIoFlags & 0x100) != 0 )
  {
    IopStartNextPacketByKeyEx((__int64)DeviceObject, 0, Cancelable != 0 ? 160 : 32);
  }
  else
  {
    IopStartNextPacket((__int64)DeviceObject, Cancelable);
  }
}
