/*
 * XREFs of imp_WdfDeviceInitSetIoTypeEx
 * Callers:
 *     <none>
 * Callees:
 *     ?AssignIoType@WDFDEVICE_INIT@@QEAAXPEAU_WDF_IO_TYPE_CONFIG@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_DDd
 */

void __fastcall imp_WdfDeviceInitSetIoTypeEx(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        _WDF_IO_TYPE_CONFIG *IoTypeConfig)
{
  _FX_DRIVER_GLOBALS *v3; // rcx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  v3 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  if ( IoTypeConfig->Size == 16 )
  {
    WDFDEVICE_INIT::AssignIoType(DeviceInit, IoTypeConfig);
  }
  else
  {
    WPP_IFR_SF_DDd(
      v3,
      (unsigned __int8)DeviceInit,
      0xCu,
      0xAu,
      (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids,
      IoTypeConfig->Size,
      0x10u,
      -1073741820);
  }
}
