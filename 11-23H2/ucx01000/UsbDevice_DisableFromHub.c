/*
 * XREFs of UsbDevice_DisableFromHub @ 0x1C0001A14
 * Callers:
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 * Callees:
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00016BC (Controller_PurgeTransportChangeNotifications.c)
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000992C (WPP_RECORDER_SF_q.c)
 *     __security_check_cookie @ 0x1C0013480 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_DisableFromHub(__int64 a1, __int64 a2, char a3)
{
  int v6; // edx
  __int64 v7; // r14
  __int64 (__fastcall *v8)(); // rbp
  _OWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+50h] [rbp-28h]

  Controller_PurgeTransportChangeNotifications(*(_QWORD *)(a1 + 16));
  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  LOWORD(v10[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    v10);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v10[0] + 1) + 24LL),
         off_1C002AA88);
  v8 = UsbDevice_PendDisableRequestDueToControllerReset;
  if ( !a3 )
    v8 = UsbDevice_ForwardDisableToHcd;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      5,
      48,
      (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
      a2);
  }
  *(_BYTE *)(a1 + 397) = 0;
  *(_QWORD *)(a1 + 384) = a2;
  *(_QWORD *)(a1 + 368) = v8;
  *(_DWORD *)(a1 + 376) = 1;
  return StateMachineEngine_EventAdd(v7 + 288, 3957522640LL);
}
