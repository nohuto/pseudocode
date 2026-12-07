/*
 * XREFs of imp_VfWdfRequestGetFileObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

WDFFILEOBJECT__ *__fastcall imp_VfWdfRequestGetFileObject(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFREQUEST__ *Request)
{
  return WdfVersion.Functions.pfnWdfRequestGetFileObject(DriverGlobals, Request);
}
