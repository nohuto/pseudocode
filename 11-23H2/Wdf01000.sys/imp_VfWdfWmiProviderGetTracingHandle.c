/*
 * XREFs of imp_VfWdfWmiProviderGetTracingHandle
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

unsigned __int64 __fastcall imp_VfWdfWmiProviderGetTracingHandle(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFWMIPROVIDER__ *WmiProvider)
{
  return WdfVersion.Functions.pfnWdfWmiProviderGetTracingHandle(DriverGlobals, WmiProvider);
}
