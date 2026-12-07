/*
 * XREFs of imp_VfWdfVerifierDbgBreakPoint
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfVerifierDbgBreakPoint(_WDF_DRIVER_GLOBALS *DriverGlobals)
{
  WdfVersion.Functions.pfnWdfVerifierDbgBreakPoint(DriverGlobals);
}
