/*
 * XREFs of imp_VfWdfDeviceRetrieveDeviceName
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall imp_VfWdfDeviceRetrieveDeviceName(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        WDFSTRING__ *String)
{
  return ((__int64 (__fastcall *)(_WDF_DRIVER_GLOBALS *, WDFDEVICE__ *, WDFSTRING__ *))WdfVersion.Functions.pfnWdfDeviceRetrieveDeviceName)(
           DriverGlobals,
           Device,
           String);
}
