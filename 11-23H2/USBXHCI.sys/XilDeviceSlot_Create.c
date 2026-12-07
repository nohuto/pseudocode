/*
 * XREFs of XilDeviceSlot_Create
 * Callers:
 *     DeviceSlot_Create
 * Callees:
 *     DeviceSlot_GetXilCoreDeviceSlotData
 *     WPP_RECORDER_SF_sds
 *     XilDeviceSlot_CreateSecureObject
 */

__int64 __fastcall XilDeviceSlot_Create(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  _QWORD *XilCoreDeviceSlotData; // rax
  __int64 v7; // rcx
  int SecureObject; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-28h]

  v5 = a1 + 16;
  *(_QWORD *)(v5 + 72) = a1;
  LOBYTE(a2) = *(_BYTE *)(*(_QWORD *)(a1 + 8) + 601LL);
  *(_BYTE *)(v5 + 64) = a2;
  if ( (_BYTE)a2 )
  {
    SecureObject = XilDeviceSlot_CreateSecureObject((_QWORD *)v5);
    if ( SecureObject < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v10,
          v11,
          v12,
          v13,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
          143,
          "XilDeviceSlot_CreateSecureObject failed");
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
  }
  else
  {
    XilCoreDeviceSlotData = (_QWORD *)DeviceSlot_GetXilCoreDeviceSlotData(a1, a2, a3, a4);
    *XilCoreDeviceSlotData = a1;
    v7 = *(_QWORD *)(a1 + 8);
    SecureObject = 0;
    XilCoreDeviceSlotData[1] = v7;
  }
  return (unsigned int)SecureObject;
}
