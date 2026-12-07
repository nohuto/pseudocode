/*
 * XREFs of PoSetSystemWakeDevice
 * Callers:
 *     <none>
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopUpdateWakeSource
 */

void PoSetSystemWakeDevice(PDEVICE_OBJECT DeviceObject)
{
  void *DeviceAttachmentBaseRefWithTag; // rax
  void *v2; // rbx

  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag((__int64)DeviceObject, 0x72496F50u);
  v2 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    PopUpdateWakeSource(DeviceAttachmentBaseRefWithTag);
    ObfDereferenceObjectWithTag(v2, 'rIoP');
  }
}
