/*
 * XREFs of imp_VfWdfIoResourceRequirementsListAppendIoResList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall imp_VfWdfIoResourceRequirementsListAppendIoResList(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESREQLIST__ *RequirementsList,
        WDFIORESLIST__ *IoResList)
{
  return ((__int64 (__fastcall *)(_WDF_DRIVER_GLOBALS *, WDFIORESREQLIST__ *, WDFIORESLIST__ *))WdfVersion.Functions.pfnWdfIoResourceRequirementsListAppendIoResList)(
           DriverGlobals,
           RequirementsList,
           IoResList);
}
