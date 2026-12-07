/*
 * XREFs of imp_WdfIoResourceListAppendDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     FxIoResourceListInsertDescriptor
 */

__int64 __fastcall imp_WdfIoResourceListAppendDescriptor(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFIORESLIST__ *ResourceList,
        _IO_RESOURCE_DESCRIPTOR *Descriptor)
{
  return FxIoResourceListInsertDescriptor(DriverGlobals, ResourceList, Descriptor, -1);
}
