/*
 * XREFs of imp_VfWdfInterruptQueueDpcForIsr
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall imp_VfWdfInterruptQueueDpcForIsr(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFINTERRUPT__ *Interrupt)
{
  return ((__int64 (__fastcall *)(_WDF_DRIVER_GLOBALS *, WDFINTERRUPT__ *))WdfVersion.Functions.pfnWdfInterruptQueueDpcForIsr)(
           DriverGlobals,
           Interrupt);
}
