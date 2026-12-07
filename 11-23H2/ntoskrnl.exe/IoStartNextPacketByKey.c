/*
 * XREFs of IoStartNextPacketByKey
 * Callers:
 *     <none>
 * Callees:
 *     IopStartNextPacketByKey
 *     IopStartNextPacketByKeyEx
 */

void __stdcall IoStartNextPacketByKey(PDEVICE_OBJECT DeviceObject, BOOLEAN Cancelable, ULONG Key)
{
  if ( (DeviceObject->DeviceObjectExtension->StartIoFlags & 0x100) != 0 )
  {
    IopStartNextPacketByKeyEx((__int64)DeviceObject, Key, Cancelable != 0 ? 192 : 64);
  }
  else
  {
    IopStartNextPacketByKey((__int64)DeviceObject, Cancelable, Key);
  }
}
