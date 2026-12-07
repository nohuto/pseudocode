/*
 * XREFs of imp_VfWdfIoTargetGetDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

WDFDEVICE__ *__fastcall imp_VfWdfIoTargetGetDevice(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFIOTARGET__ *IoTarget)
{
  return WdfVersion.Functions.pfnWdfIoTargetGetDevice(DriverGlobals, IoTarget);
}
