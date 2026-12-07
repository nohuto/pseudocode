/*
 * XREFs of imp_VfWdfDeviceGetDriver
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

WDFDRIVER__ *__fastcall imp_VfWdfDeviceGetDriver(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE__ *Device)
{
  return WdfVersion.Functions.pfnWdfDeviceGetDriver(DriverGlobals, Device);
}
