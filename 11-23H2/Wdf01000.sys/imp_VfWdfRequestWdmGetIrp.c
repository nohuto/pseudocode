/*
 * XREFs of imp_VfWdfRequestWdmGetIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_IRP *__fastcall imp_VfWdfRequestWdmGetIrp(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFREQUEST__ *Request)
{
  return WdfVersion.Functions.pfnWdfRequestWdmGetIrp(DriverGlobals, Request);
}
