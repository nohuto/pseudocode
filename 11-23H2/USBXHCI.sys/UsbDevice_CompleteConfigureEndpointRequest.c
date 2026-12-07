/*
 * XREFs of UsbDevice_CompleteConfigureEndpointRequest
 * Callers:
 *     UsbDevice_HandleUnhandledEventReceivedState
 *     UsbDevice_QueueConfigureEndpointEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppqqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dqqd
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall UsbDevice_CompleteConfigureEndpointRequest(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int v6; // edi
  _BYTE *v7; // rcx
  unsigned int v8; // ebp
  bool v9; // zf
  int v11; // [rsp+20h] [rbp-38h]
  char v12[8]; // [rsp+28h] [rbp-30h]
  char v13[8]; // [rsp+30h] [rbp-28h]
  char v14[8]; // [rsp+38h] [rbp-20h]
  char v15[4]; // [rsp+40h] [rbp-18h]

  if ( !*(_QWORD *)(a1 + 440) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v11,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\usbdevice.c",
        9,
        "Unexpected WdfRequest value");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v5 = *(_QWORD *)(a1 + 440);
  v6 = *(_DWORD *)(a1 + 448);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v14 = *(_QWORD *)a1;
    *(_QWORD *)v13 = *(_QWORD *)(a1 + 440);
    WPP_RECORDER_SF_dqqd(*(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL), *(unsigned __int8 *)(a1 + 135), a3, a4, v11);
  }
  v7 = *(_BYTE **)(a1 + 592);
  if ( v7 )
  {
    *(_BYTE *)(a1 + 570) = v7[80];
    *(_BYTE *)(a1 + 571) = v7[81];
    *(_BYTE *)(a1 + 572) = v7[82];
  }
  v8 = 0;
  *(_DWORD *)(a1 + 576) = v6;
  v9 = *(_BYTE *)(a1 + 432) == 0;
  *(_DWORD *)(a1 + 448) = -1073741823;
  if ( v9 )
  {
    v8 = v6;
  }
  *(_BYTE *)(a1 + 432) = 0;
  *(_DWORD *)(a1 + 600) = 0;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_BYTE *)(a1 + 452) = 0;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    *(_DWORD *)v15 = v6;
    *(_DWORD *)v14 = *(unsigned __int8 *)(a1 + 572);
    *(_DWORD *)v13 = *(unsigned __int8 *)(a1 + 571);
    *(_DWORD *)v12 = *(unsigned __int8 *)(a1 + 570);
    McTemplateK0ppqqqq_EtwWriteTransfer(
      *(unsigned __int8 *)(a1 + 571),
      a2,
      a3,
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      *(_QWORD *)a1,
      *(_QWORD *)v12,
      *(_QWORD *)v13,
      *(_QWORD *)v14,
      *(_DWORD *)v15);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v5,
           v8);
}
