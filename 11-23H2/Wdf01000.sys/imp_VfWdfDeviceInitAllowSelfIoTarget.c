/*
 * XREFs of imp_VfWdfDeviceInitAllowSelfIoTarget
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfDeviceInitAllowSelfIoTarget(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE_INIT *DeviceInit)
{
  WdfVersion.Functions.pfnWdfDeviceInitAllowSelfIoTarget(DriverGlobals, DeviceInit);
}
