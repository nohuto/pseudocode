/*
 * XREFs of UsbDevice_StopEndpointToOffloadedEndpointCompletion
 * Callers:
 *     <none>
 * Callees:
 *     UsbDevice_QueueConfigureEndpointEvent
 *     WPP_RECORDER_SF_sds
 */

void __fastcall UsbDevice_StopEndpointToOffloadedEndpointCompletion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  int v7; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 60) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v7,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        31,
        "Stop Endpoint cannot fail while issued on an offloaded endpoint");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
  if ( (*(_DWORD *)(v5 + 588))-- == 1 )
  {
    UsbDevice_QueueConfigureEndpointEvent(v5, 1LL, a3, a4);
  }
}
