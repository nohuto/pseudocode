/*
 * XREFs of imp_VfWdfIoTargetCloseForQueryRemove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall imp_VfWdfIoTargetCloseForQueryRemove(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFIOTARGET__ *IoTarget)
{
  WdfVersion.Functions.pfnWdfIoTargetCloseForQueryRemove(DriverGlobals, IoTarget);
}
