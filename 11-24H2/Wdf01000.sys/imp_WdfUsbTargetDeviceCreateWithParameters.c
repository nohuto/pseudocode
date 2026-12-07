/*
 * XREFs of imp_WdfUsbTargetDeviceCreateWithParameters
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     FxUsbTargetDeviceCreate
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall imp_WdfUsbTargetDeviceCreateWithParameters(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE__ *Device,
        _WDF_USB_DEVICE_CREATE_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFUSBDEVICE__ **UsbDevice)
{
  unsigned __int8 v7; // dl
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxDeviceBase *pDevice; // [rsp+60h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pDevice = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Device,
    0x1030u,
    (void **)&pDevice,
    &pFxDriverGlobals);
  if ( !Config )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( Config->Size == 8 )
  {
    return FxUsbTargetDeviceCreate(pFxDriverGlobals, pDevice, Config->USBDClientContractVersion, Attributes, UsbDevice);
  }
  WPP_IFR_SF_DDd(
    pFxDriverGlobals,
    v7,
    0xEu,
    0xAu,
    (_GUID *)WPP_FxUsbDeviceAPI_cpp_Traceguids,
    Config->Size,
    8u,
    -1073741820);
  return 3221225476LL;
}
