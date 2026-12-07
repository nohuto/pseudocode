/*
 * XREFs of DeviceSlot_GetXilCoreDeviceSlotData
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 *     XilDeviceSlot_Create
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall DeviceSlot_GetXilCoreDeviceSlotData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-28h]

  result = a1 + 16;
  if ( *(_BYTE *)(a1 + 80) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        v5,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\deviceslot.c",
        123,
        "Unexpected code path hit");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    return 0LL;
  }
  return result;
}
