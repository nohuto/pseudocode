/*
 * XREFs of UsbDevice_HandleUnassignPinsForOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_SetResourceAssignment
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_HandleUnassignPinsForOffloadedEndpointsState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  int i; // ebp
  int v14; // [rsp+20h] [rbp-38h]

  if ( !*(_DWORD *)(a2 + 40) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v14,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        204,
        "Unexpected EndpointsToDisableCount");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v6 = 0;
  LODWORD(v7) = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(a2);
  v11 = 0LL;
  *(_DWORD *)(a1 + 580) = v7;
  for ( i = v7; (unsigned int)v11 < *(_DWORD *)(a2 + 40); v11 = (unsigned int)(v11 + 1) )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v11),
           off_1C00651A8);
    if ( *(_DWORD *)(v7 + 1360) == 2 )
    {
      ++v6;
      LOBYTE(v7) = UsbDevice_SetResourceAssignment(a1, v7, 0);
    }
  }
  if ( v6 != i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v8,
        v9,
        v10,
        v14,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        228,
        "Mismatch encountered in UnassignPinsForOffloadedEndpointsState");
    }
    LOBYTE(v7) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)v7 )
    {
      __debugbreak();
    }
  }
  return v7;
}
