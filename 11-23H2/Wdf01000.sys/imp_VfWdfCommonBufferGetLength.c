/*
 * XREFs of imp_VfWdfCommonBufferGetLength
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

unsigned __int64 __fastcall imp_VfWdfCommonBufferGetLength(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCOMMONBUFFER__ *CommonBuffer)
{
  return WdfVersion.Functions.pfnWdfCommonBufferGetLength(DriverGlobals, CommonBuffer);
}
