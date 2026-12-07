/*
 * XREFs of XilDeviceSlot_SetDeviceContext
 * Callers:
 *     UsbDevice_EnableCompletion
 * Callees:
 *     Controller_IsControllerAccessible
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 *     XilCoreDeviceSlot_SetDeviceContext
 *     XilDeviceSlot_SendSetDeviceContextRequest
 */

__int64 __fastcall XilDeviceSlot_SetDeviceContext(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *XilCoreDeviceSlotData; // rax
  int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v3 = a1 + 16;
  v4 = a3;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
  if ( Controller_IsControllerAccessible(v6) )
  {
    if ( *(_BYTE *)(v3 + 64) )
    {
      v11 = XilDeviceSlot_SendSetDeviceContextRequest((__int64 *)v3, a2, v4);
      if ( v11 >= 0 )
      {
        v13 = *(_QWORD *)(v3 + 72);
        if ( *(_BYTE *)(v13 + 80) )
        {
          v14 = *(_QWORD *)(v13 + 24);
        }
        else
        {
          v14 = *(_QWORD *)(v13 + 72);
        }
        *(_QWORD *)(v14 + 8 * v4) = a2;
      }
    }
    else
    {
      XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(*(_QWORD *)(v3 + 72), v7, v8, v9);
      v11 = XilCoreDeviceSlot_SetDeviceContext(XilCoreDeviceSlotData, a2, v4, 0LL);
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(v6 + 72),
            2u,
            0xAu,
            0x19u,
            (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              v15,
              v16,
              v17,
              MessageGuid,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
              210,
              "XilCoreDeviceSlot_SetDeviceContext failed");
          }
        }
        if ( !KdRefreshDebuggerNotPresent() )
        {
          __debugbreak();
        }
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}
