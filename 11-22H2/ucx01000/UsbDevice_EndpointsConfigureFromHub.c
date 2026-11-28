/*
 * XREFs of UsbDevice_EndpointsConfigureFromHub @ 0x1C00013B0
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     UsbDevice_AddEventForEndpoints @ 0x1C00021A4 (UsbDevice_AddEventForEndpoints.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EndpointsConfigureFromHub(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbp
  int v7; // edx
  __int64 (__fastcall *v9)(); // rsi
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  LOWORD(v10[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v10);
  v6 = *((_QWORD *)&v10[0] + 1);
  v7 = 0;
  if ( *(_DWORD *)(*((_QWORD *)&v10[0] + 1) + 40LL) )
  {
    v9 = UsbDevice_PendEndpointsConfigureDueToControllerReset;
    if ( !a3 )
      v9 = UsbDevice_ForwardEndpointsConfigureToHcd;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        40,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    }
    *(_QWORD *)(a1 + 384) = a2;
    *(_QWORD *)(a1 + 368) = v9;
    *(_DWORD *)(a1 + 376) = *(_DWORD *)(v6 + 40);
    return UsbDevice_AddEventForEndpoints(*(_QWORD *)(v6 + 48), *(unsigned int *)(v6 + 40), 3957522640LL);
  }
  else if ( a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        38,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a2,
             3221225486LL);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        5,
        39,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2);
    }
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 144))(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 40LL), a2);
  }
}
