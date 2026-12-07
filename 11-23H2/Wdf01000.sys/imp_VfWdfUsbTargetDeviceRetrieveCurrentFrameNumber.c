/*
 * XREFs of imp_VfWdfUsbTargetDeviceRetrieveCurrentFrameNumber
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall imp_VfWdfUsbTargetDeviceRetrieveCurrentFrameNumber(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBDEVICE__ *UsbDevice,
        unsigned int *CurrentFrameNumber)
{
  return ((__int64 (__fastcall *)(_WDF_DRIVER_GLOBALS *, WDFUSBDEVICE__ *, unsigned int *))WdfVersion.Functions.pfnWdfUsbTargetDeviceRetrieveCurrentFrameNumber)(
           DriverGlobals,
           UsbDevice,
           CurrentFrameNumber);
}
