/*
 * XREFs of IoAttachDeviceToDeviceStackSafe
 * Callers:
 *     IoAttachDevice
 * Callees:
 *     IopAttachDeviceToDeviceStackSafe
 */

NTSTATUS __stdcall IoAttachDeviceToDeviceStackSafe(
        PDEVICE_OBJECT SourceDevice,
        PDEVICE_OBJECT TargetDevice,
        PDEVICE_OBJECT *AttachedToDeviceObject)
{
  return IopAttachDeviceToDeviceStackSafe(SourceDevice, (__int64)TargetDevice, (__int64 *)AttachedToDeviceObject) == 0
       ? 0xC000000E
       : 0;
}
