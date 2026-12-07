/*
 * XREFs of imp_VfWdfIoTargetWdmGetTargetFileObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_FILE_OBJECT *__fastcall imp_VfWdfIoTargetWdmGetTargetFileObject(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIOTARGET__ *IoTarget)
{
  return WdfVersion.Functions.pfnWdfIoTargetWdmGetTargetFileObject(DriverGlobals, IoTarget);
}
