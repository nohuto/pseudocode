/*
 * XREFs of imp_WdfDeviceInitSetPowerPageable
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

void __fastcall imp_WdfDeviceInitSetPowerPageable(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFDEVICE_INIT *DeviceInit)
{
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  DeviceInit->PowerPageable = 1;
}
