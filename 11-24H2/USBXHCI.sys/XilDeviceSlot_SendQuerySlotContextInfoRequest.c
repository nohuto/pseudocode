/*
 * XREFs of XilDeviceSlot_SendQuerySlotContextInfoRequest
 * Callers:
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtReset
 * Callees:
 *     __security_check_cookie
 *     Debug_FreAssertMsg
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

void __fastcall XilDeviceSlot_SendQuerySlotContextInfoRequest(__int64 *a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  char v10[4]; // [rsp+28h] [rbp-21h]
  char v11[4]; // [rsp+28h] [rbp-21h]
  __int64 v12; // [rsp+30h] [rbp-19h] BYREF
  __int128 v13; // [rsp+38h] [rbp-11h]
  __int64 v14; // [rsp+48h] [rbp-1h]
  int v15; // [rsp+50h] [rbp+7h]
  int v16; // [rsp+54h] [rbp+Bh]
  __int64 v17; // [rsp+58h] [rbp+Fh]
  char v18[8]; // [rsp+60h] [rbp+17h] BYREF
  int v19; // [rsp+68h] [rbp+1Fh]

  v7 = *(_QWORD *)(a1[9] + 8);
  v8 = *(_QWORD *)(v7 + 112);
  v12 = 0LL;
  v16 = 0;
  *(_QWORD *)v18 = 0LL;
  v19 = 0;
  v14 = *a1;
  v17 = *(_QWORD *)(a2 + 616);
  v13 = 0LL;
  v15 = 28;
  v9 = SecureChannel_SendRequestSynchronously(v8, (GUID *)&v12, 48, (__int64)v18, 12);
  if ( v9 >= 0 )
  {
    if ( *(int *)v18 >= 0 )
    {
      if ( a3 )
      {
        *a3 = *(_DWORD *)&v18[4];
      }
      if ( a4 )
      {
        *a4 = v19;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v11 = *(_DWORD *)v18;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v7 + 72),
          2u,
          0xAu,
          0x1Du,
          (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
          *(_DWORD *)v11);
      }
      Debug_FreAssertMsg(
        "IOCTL succeeded but DeviceSlotQueryInfoFromSlotContext failed in VTL-1 failed",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
        901LL);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v7 + 72),
      2u,
      0xAu,
      0x1Cu,
      (LPGUID)&WPP_815816ef7aea3b2f1bea15aaad790e13_Traceguids,
      *(_DWORD *)v10);
  }
}
