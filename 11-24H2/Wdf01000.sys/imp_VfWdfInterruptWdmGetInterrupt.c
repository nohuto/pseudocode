/*
 * XREFs of imp_VfWdfInterruptWdmGetInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

struct _KINTERRUPT *__fastcall imp_VfWdfInterruptWdmGetInterrupt(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFINTERRUPT__ *Interrupt)
{
  return WdfVersion.Functions.pfnWdfInterruptWdmGetInterrupt(DriverGlobals, Interrupt);
}
