/*
 * XREFs of imp_VfWdfCxDeviceInitGetTypedContextWorker
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void *__fastcall imp_VfWdfCxDeviceInitGetTypedContextWorker(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _WDF_OBJECT_CONTEXT_TYPE_INFO *TypeInfo)
{
  return WdfVersion.Functions.pfnWdfCxDeviceInitGetTypedContextWorker(DriverGlobals, DeviceInit, TypeInfo);
}
