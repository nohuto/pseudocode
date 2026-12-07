/*
 * XREFs of XilDeviceSlot_SendClearDeviceContextRequest
 * Callers:
 *     UsbDevice_DisableCompletion
 *     UsbDevice_SetDeviceDisabled
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

char __fastcall XilDeviceSlot_SendClearDeviceContextRequest(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v12[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h]
  __int64 v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-20h]
  int v17; // [rsp+6Ch] [rbp-1Ch]
  __int64 v18; // [rsp+70h] [rbp-18h]

  v2 = *(_QWORD *)(a1[9] + 8);
  v3 = *a1;
  v4 = *(_QWORD *)(v2 + 112);
  v13 = 0LL;
  v17 = 0;
  *(_DWORD *)v12 = 0;
  v14 = 0LL;
  v15 = v3;
  v5 = *(_QWORD *)(a2 + 608);
  v16 = 27;
  v18 = v5;
  v6 = SecureChannel_SendRequestSynchronously(v4, &v13, 48LL, v12, 4);
  if ( v6 >= 0 )
  {
    LOBYTE(v6) = v12[0];
    if ( *(int *)v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v2 + 72),
          2u,
          0xAu,
          0x1Bu,
          (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v7,
            v8,
            v9,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            17,
            "IOCTL succeeded but DeviceSlotClearDeviceContext failed in VTL-1 failed");
        }
      }
      LOBYTE(v6) = KdRefreshDebuggerNotPresent();
      if ( !(_BYTE)v6 )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = WPP_RECORDER_SF_d(
                   *(PVOID *)(v2 + 72),
                   2u,
                   0xAu,
                   0x1Au,
                   (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids,
                   v6);
  }
  return v6;
}
