/*
 * XREFs of UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList
 *     UsbDevice_QueueConfigureEndpointEvent
 *     UsbDevice_SendStopEndpointToOffloadedEndpoint
 *     WPP_RECORDER_SF_sds
 */

char __fastcall UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  int v10; // [rsp+20h] [rbp-28h]

  LODWORD(v4) = UsbDevice_NumberOfOffloadedEndpointsInDropEndpointsList(a2);
  v8 = 0LL;
  if ( (_DWORD)v4 )
  {
    *(_DWORD *)(a1 + 580) = v4;
    if ( *(_DWORD *)(a2 + 40) )
    {
      do
      {
        v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
               WdfDriverGlobals,
               *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * v8),
               off_1C00651A8);
        if ( *(_DWORD *)(v4 + 1360) == 2 )
        {
          LOBYTE(v4) = UsbDevice_SendStopEndpointToOffloadedEndpoint(a1, v4);
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < *(_DWORD *)(a2 + 40) );
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v5,
        v6,
        v7,
        v10,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        29,
        "Unexpected numberOfOffloadedEndpointsInDropEndpointsList in UsbDevice_HandleSendStopEndpointToOffloadedEndpointsState");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    if ( *(_DWORD *)(a1 + 448) == 259 )
    {
      *(_DWORD *)(a1 + 448) = -1073741595;
    }
    LOBYTE(v4) = UsbDevice_QueueConfigureEndpointEvent(a1, 2LL);
  }
  return v4;
}
