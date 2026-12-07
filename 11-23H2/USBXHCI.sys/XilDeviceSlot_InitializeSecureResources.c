/*
 * XREFs of XilDeviceSlot_InitializeSecureResources
 * Callers:
 *     DeviceSlot_Initialize
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilDeviceSlot_InitializeSecureResources(__int64 *a1)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  __int64 v3; // r10
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  int v11; // [rsp+28h] [rbp-60h]
  char v12[4]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v13; // [rsp+48h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-38h]
  __int64 v15; // [rsp+60h] [rbp-28h]
  int v16; // [rsp+68h] [rbp-20h]
  int v17; // [rsp+6Ch] [rbp-1Ch]

  v1 = *(_QWORD *)(a1[9] + 8);
  v2 = *a1;
  v3 = *(_QWORD *)(v1 + 112);
  v13 = 0LL;
  v17 = 0;
  *(_DWORD *)v12 = 0;
  v14 = 0LL;
  v15 = v2;
  v16 = 24;
  v4 = SecureChannel_SendRequestSynchronously(v3, &v13, 40LL, v12, 4);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *(int *)v12 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v1 + 72),
          2u,
          0xAu,
          0x14u,
          (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v6,
            v7,
            v8,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            204,
            "IOCTL succeeded but DeviceSlotInitialize failed in VTL-1 failed");
        }
      }
      if ( !KdRefreshDebuggerNotPresent() )
      {
        __debugbreak();
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v1 + 72),
      2u,
      0xAu,
      0x13u,
      (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids,
      v11);
  }
  return v5;
}
