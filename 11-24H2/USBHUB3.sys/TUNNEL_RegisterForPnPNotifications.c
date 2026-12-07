/*
 * XREFs of TUNNEL_RegisterForPnPNotifications
 * Callers:
 *     HUBFDO_EvtPostPoFxRegisterDevice
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_d
 */

int __fastcall TUNNEL_RegisterForPnPNotifications(PVOID *a1)
{
  __int64 v2; // rax
  _DRIVER_OBJECT *v3; // rax
  int result; // eax
  PVOID Context; // [rsp+28h] [rbp-20h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 312))(WdfDriverGlobals, a1[2]);
  v3 = (_DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 944))(
                           WdfDriverGlobals,
                           v2);
  result = IoRegisterPlugPlayNotification(
             EventCategoryDeviceInterfaceChange,
             1u,
             (PVOID)&GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
             v3,
             TUNNEL_EvtInterfaceChange,
             a1[2],
             a1 + 346);
  if ( result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Context) = result;
    return WPP_RECORDER_SF_d(a1[317], 2u, 3u, 0x23u, &WPP_828e45c0c52039143da29d7d9e735f19_Traceguids, Context);
  }
  return result;
}
