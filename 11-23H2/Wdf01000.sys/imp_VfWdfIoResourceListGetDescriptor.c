/*
 * XREFs of imp_VfWdfIoResourceListGetDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

_IO_RESOURCE_DESCRIPTOR *__fastcall imp_VfWdfIoResourceListGetDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        __int64 Index)
{
  return WdfVersion.Functions.pfnWdfIoResourceListGetDescriptor(DriverGlobals, ResourceList, Index);
}
