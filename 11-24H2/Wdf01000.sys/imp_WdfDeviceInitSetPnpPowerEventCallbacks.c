/*
 * XREFs of imp_WdfDeviceInitSetPnpPowerEventCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     memmove
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_dd
 */

void __fastcall imp_WdfDeviceInitSetPnpPowerEventCallbacks(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDEVICE_INIT *DeviceInit,
        _WDF_PNPPOWER_EVENT_CALLBACKS *PnpPowerEventCallbacks)
{
  _FX_DRIVER_GLOBALS *v3; // rbx
  size_t _a1; // rcx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceInit )
  {
    FxVerifierNullBugCheck((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], retaddr);
  }
  v3 = DeviceInit->DriverGlobals;
  if ( !PnpPowerEventCallbacks )
  {
    FxVerifierNullBugCheck(v3, retaddr);
  }
  _a1 = PnpPowerEventCallbacks->Size;
  if ( (_DWORD)_a1 == 144 )
  {
    if ( PnpPowerEventCallbacks->EvtDeviceUsageNotification && PnpPowerEventCallbacks->EvtDeviceUsageNotificationEx )
    {
      WPP_IFR_SF_(v3, 2u, 0x12u, 0x12u, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids);
      goto LABEL_10;
    }
LABEL_5:
    memmove(&DeviceInit->PnpPower, PnpPowerEventCallbacks, _a1);
    return;
  }
  if ( (_DWORD)_a1 == 136 )
  {
    goto LABEL_5;
  }
  WPP_IFR_SF_dd(v3, 2u, 0x12u, 0x11u, (_GUID *)WPP_FxDeviceInitApi_cpp_Traceguids, _a1, 144);
LABEL_10:
  FxVerifierDbgBreakPoint(v3);
}
