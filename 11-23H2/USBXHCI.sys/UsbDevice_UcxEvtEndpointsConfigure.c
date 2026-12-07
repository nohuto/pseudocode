/*
 * XREFs of UsbDevice_UcxEvtEndpointsConfigure
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_UcxEvtEndpointsConfigure(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  bool v8; // zf
  int v10; // [rsp+20h] [rbp-68h]
  _OWORD v11[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-28h]

  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  LOWORD(v11[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v11);
  *(_WORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
              WdfDriverGlobals,
              a2,
              off_1C0065090) = 0;
  v3 = *((_QWORD *)&v11[0] + 1);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(*((_QWORD *)&v11[0] + 1) + 16LL),
         off_1C00652C0);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v6,
        v7,
        v10,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        189,
        "Invalid parameter");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  *(_QWORD *)(v5 + 440) = a2;
  *(_QWORD *)(v5 + 592) = v3;
  *(_DWORD *)(v5 + 448) = 259;
  v8 = *(_DWORD *)(v5 + 600) == 0;
  *(_BYTE *)(v5 + 432) = *(_DWORD *)(v3 + 24) == 0;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v6,
        v7,
        v10,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        197,
        "Initial state must be ConfigureEndpoint_Uninitialized");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  return UsbDevice_QueueConfigureEndpointEvent(v5, 5LL);
}
