/*
 * XREFs of IoAttachDeviceToDeviceStack
 * Callers:
 *     HalpAddDevice
 *     VfFilterAttach
 * Callees:
 *     IopAttachDeviceToDeviceStackSafe
 */

PDEVICE_OBJECT __stdcall IoAttachDeviceToDeviceStack(PDEVICE_OBJECT SourceDevice, PDEVICE_OBJECT TargetDevice)
{
  return (PDEVICE_OBJECT)IopAttachDeviceToDeviceStackSafe((__int64)SourceDevice, (__int64)TargetDevice, 0LL);
}
