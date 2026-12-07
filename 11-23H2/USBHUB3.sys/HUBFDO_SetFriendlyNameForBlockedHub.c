/*
 * XREFs of HUBFDO_SetFriendlyNameForBlockedHub
 * Callers:
 *     HUBFDO_EvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_d
 */

int __fastcall HUBFDO_SetFriendlyNameForBlockedHub(__int64 a1)
{
  __int64 v2; // rax
  _DEVICE_OBJECT *v3; // rax
  int result; // eax
  __int64 Size; // [rsp+28h] [rbp-20h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, a1);
  v3 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 264))(
                           WdfDriverGlobals,
                           v2);
  result = IoSetDevicePropertyData(
             v3,
             &DEVPKEY_Device_DeviceDesc,
             0,
             1u,
             0x12u,
             0x48u,
             L"SuperSpeed USB Hub (Non Functional)");
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Size) = result;
    return WPP_RECORDER_SF_d(
             *(PVOID *)(a1 + 2520),
             3u,
             3u,
             0xBu,
             &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
             Size);
  }
  return result;
}
