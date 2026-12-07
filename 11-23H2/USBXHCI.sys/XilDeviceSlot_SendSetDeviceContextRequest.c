/*
 * XREFs of XilDeviceSlot_SendSetDeviceContextRequest
 * Callers:
 *     XilDeviceSlot_SetDeviceContext
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 *     XilUsbDevice_GetDeviceContextBufferLA
 */

__int64 __fastcall XilDeviceSlot_SendSetDeviceContextRequest(__int64 *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int MessageGuid; // [rsp+20h] [rbp-A8h]
  int v16; // [rsp+28h] [rbp-A0h]
  char v17[4]; // [rsp+40h] [rbp-88h] BYREF
  GUID v18[4]; // [rsp+50h] [rbp-78h] BYREF

  v6 = *(_QWORD *)(a1[9] + 8);
  v7 = *(_QWORD *)(v6 + 112);
  memset(v18, 0, sizeof(v18));
  v8 = *a1;
  *(_DWORD *)v17 = 0;
  *(_QWORD *)v18[1].Data4 = v8;
  *(_QWORD *)v18[2].Data4 = *(_QWORD *)(a2 + 608);
  v18[2].Data1 = 26;
  v18[3].Data1 = a3;
  *(_QWORD *)v18[3].Data4 = XilUsbDevice_GetDeviceContextBufferLA(a2);
  v9 = SecureChannel_SendRequestSynchronously(v7, v18, 64, (__int64)v17, 4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = *(_DWORD *)v17;
    if ( *(int *)v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(v6 + 72),
          2u,
          0xAu,
          0x18u,
          (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            v12,
            v13,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xildeviceslot.c",
            131,
            "IOCTL succeeded but DeviceSlotSetDeviceContext failed in VTL-1 failed");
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
    v16 = v9;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      0xAu,
      0x17u,
      (LPGUID)&WPP_d32df481b5d7314fe4e9c81d9c040203_Traceguids,
      v16);
  }
  return v10;
}
