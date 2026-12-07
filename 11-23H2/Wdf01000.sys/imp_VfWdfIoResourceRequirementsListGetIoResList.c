/*
 * XREFs of imp_VfWdfIoResourceRequirementsListGetIoResList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

WDFIORESLIST__ *__fastcall imp_VfWdfIoResourceRequirementsListGetIoResList(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESREQLIST__ *RequirementsList,
        __int64 Index)
{
  return WdfVersion.Functions.pfnWdfIoResourceRequirementsListGetIoResList(DriverGlobals, RequirementsList, Index);
}
