/*
 * XREFs of imp_VfWdfDeviceWdmGetPhysicalDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_DEVICE_OBJECT *__fastcall imp_VfWdfDeviceWdmGetPhysicalDevice(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE__ *Device)
{
  return WdfVersion.Functions.pfnWdfDeviceWdmGetPhysicalDevice(DriverGlobals, Device);
}
