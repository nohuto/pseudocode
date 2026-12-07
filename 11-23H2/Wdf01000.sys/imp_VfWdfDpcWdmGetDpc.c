/*
 * XREFs of imp_VfWdfDpcWdmGetDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_KDPC *__fastcall imp_VfWdfDpcWdmGetDpc(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDPC__ *Dpc)
{
  return WdfVersion.Functions.pfnWdfDpcWdmGetDpc(DriverGlobals, Dpc);
}
