/*
 * XREFs of UsbDevice_HandleUnhandledEventReceivedState
 * Callers:
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     UsbDevice_CompleteConfigureEndpointRequest
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall UsbDevice_HandleUnhandledEventReceivedState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sds(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      a4,
      v9,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
      255,
      "Unhandled event/transition encountered");
  }
  if ( !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  if ( *(_DWORD *)(a1 + 448) == 259 )
  {
    *(_DWORD *)(a1 + 448) = -1073741595;
  }
  return UsbDevice_CompleteConfigureEndpointRequest(a1, v5, v6, v7);
}
