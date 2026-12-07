/*
 * XREFs of imp_VfWdfWorkItemGetParentObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void *__fastcall imp_VfWdfWorkItemGetParentObject(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFWORKITEM__ *WorkItem)
{
  return WdfVersion.Functions.pfnWdfWorkItemGetParentObject(DriverGlobals, WorkItem);
}
