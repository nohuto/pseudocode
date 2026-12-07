/*
 * XREFs of XilDeviceSlot_SendClearDeviceContextRequest
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_SendClearDeviceContextRequest(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // rax
  int v6; // eax
  char v7[4]; // [rsp+28h] [rbp-50h]
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]
  __int64 v15; // [rsp+60h] [rbp-18h]

  v2 = *(_QWORD *)(a1[9] + 8);
  v3 = *a1;
  v4 = *(_QWORD *)(v2 + 112);
  v10 = 0LL;
  v14 = 0;
  *(_DWORD *)v9 = 0;
  v11 = 0LL;
  v12 = v3;
  v5 = *(_QWORD *)(a2 + 616);
  v13 = 27;
  v15 = v5;
  v6 = SecureChannel_SendRequestSynchronously(v4, (GUID *)&v10, 48, (__int64)v9, 4);
  if ( v6 >= 0 )
  {
    if ( *(int *)v9 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v8 = *(_DWORD *)v9;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          0xAu,
          0x1Bu,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v8);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotClearDeviceContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        785LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v6;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      0xAu,
      0x1Au,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v7);
  }
}
