/*
 * XREFs of imp_VfWdfIoTargetSelfAssignDefaultIoQueue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall imp_VfWdfIoTargetSelfAssignDefaultIoQueue(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIOTARGET__ *IoTarget,
        WDFQUEUE__ *Queue)
{
  return ((__int64 (__fastcall *)(_WDF_DRIVER_GLOBALS *, WDFIOTARGET__ *, WDFQUEUE__ *))WdfVersion.Functions.pfnWdfIoTargetSelfAssignDefaultIoQueue)(
           DriverGlobals,
           IoTarget,
           Queue);
}
