/*
 * XREFs of XilDeviceSlot_AllocateSecureResources
 * Callers:
 *     XilDeviceSlot_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilDeviceSlot_AllocateSecureResources(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  int v12; // [rsp+28h] [rbp-60h]
  char v13[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h]
  __int64 v16; // [rsp+60h] [rbp-28h]
  int v17; // [rsp+68h] [rbp-20h]
  int v18; // [rsp+6Ch] [rbp-1Ch]

  v2 = *(_QWORD *)(a1[9] + 8);
  v3 = *a1;
  v4 = *(_QWORD *)(v2 + 112);
  v14 = 0LL;
  v18 = 0;
  *(_QWORD *)v13 = 0LL;
  v15 = 0LL;
  v16 = v3;
  v17 = 22;
  v5 = SecureChannel_SendRequestSynchronously(v4, (GUID *)&v14, 40, (__int64)v13, 8);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = *(_DWORD *)v13;
    if ( *(int *)v13 >= 0 )
    {
      *((_DWORD *)a1 + 20) = *(_DWORD *)&v13[4];
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v2 + 72), 2u, 0xAu, 0xEu, (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v7,
            v8,
            v9,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            222,
            "IOCTL succeeded but DeviceSlotAllocateResources failed in VTL-1 failed");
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
    v12 = v5;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v2 + 72),
      2u,
      0xAu,
      0xDu,
      (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids,
      v12);
  }
  return v6;
}
