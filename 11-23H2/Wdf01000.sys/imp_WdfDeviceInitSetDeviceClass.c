/*
 * XREFs of imp_WdfDeviceInitSetDeviceClass
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

void __fastcall imp_WdfDeviceInitSetDeviceClass(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        const _GUID *DeviceClassGuid)
{
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  if ( !DeviceClassGuid )
  {
    FxVerifierNullBugCheck(DeviceInit->DriverGlobals, retaddr);
  }
  DeviceInit->Security.DeviceClassSet = 1;
  DeviceInit->Security.DeviceClass = *DeviceClassGuid;
}
