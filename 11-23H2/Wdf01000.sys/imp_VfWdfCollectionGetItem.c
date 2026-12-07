/*
 * XREFs of imp_VfWdfCollectionGetItem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void *__fastcall imp_VfWdfCollectionGetItem(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCOLLECTION__ *Collection,
        __int64 Index)
{
  return WdfVersion.Functions.pfnWdfCollectionGetItem(DriverGlobals, Collection, Index);
}
