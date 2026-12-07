/*
 * XREFs of imp_VfWdfCxDeviceInitSetPnpPowerEventCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfCxDeviceInitSetPnpPowerEventCallbacks(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCXDEVICE_INIT *CxDeviceInit,
        _WDFCX_PNPPOWER_EVENT_CALLBACKS *CxPnpPowerCallbacks)
{
  WdfVersion.Functions.pfnWdfCxDeviceInitSetPnpPowerEventCallbacks(DriverGlobals, CxDeviceInit, CxPnpPowerCallbacks);
}
