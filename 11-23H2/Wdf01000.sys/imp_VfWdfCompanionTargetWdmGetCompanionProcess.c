/*
 * XREFs of imp_VfWdfCompanionTargetWdmGetCompanionProcess
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_EPROCESS *__fastcall imp_VfWdfCompanionTargetWdmGetCompanionProcess(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCOMPANIONTARGET__ *CompanionTarget)
{
  return WdfVersion.Functions.pfnWdfCompanionTargetWdmGetCompanionProcess(DriverGlobals, CompanionTarget);
}
