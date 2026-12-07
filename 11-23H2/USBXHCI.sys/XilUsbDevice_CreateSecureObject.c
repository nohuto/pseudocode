/*
 * XREFs of XilUsbDevice_CreateSecureObject
 * Callers:
 *     XilUsbDevice_Create
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilUsbDevice_CreateSecureObject(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v5; // r14
  __int64 v6; // rbx
  __int128 v7; // xmm0
  __int64 v8; // xmm1_8
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int MessageGuid; // [rsp+20h] [rbp-59h]
  int v16; // [rsp+28h] [rbp-51h]
  char v17[16]; // [rsp+40h] [rbp-39h] BYREF
  int v18; // [rsp+50h] [rbp-29h]
  GUID v19[5]; // [rsp+60h] [rbp-19h] BYREF

  v18 = 0;
  v3 = *(_QWORD *)(a1 + 56);
  *(_OWORD *)v17 = 0LL;
  v5 = *(_QWORD *)(v3 + 8);
  v6 = *(_QWORD *)(v5 + 112);
  memset(v19, 0, sizeof(v19));
  v7 = *(_OWORD *)(a2 + 4);
  v19[2].Data1 = 30;
  v8 = *(_QWORD *)(a2 + 20);
  *(_QWORD *)v19[2].Data4 = *(_QWORD *)(v5 + 616);
  v19[3].Data1 = *(_DWORD *)a2;
  *(_OWORD *)&v19[3].Data2 = v7;
  *(_QWORD *)&v19[4].Data2 = v8;
  v9 = SecureChannel_SendRequestSynchronously(v6, v19, 80, (__int64)v17, 24);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v10 = *(_DWORD *)v17;
    if ( *(int *)v17 >= 0 )
    {
      *(_QWORD *)a1 = *(_QWORD *)&v17[8];
      *(_BYTE *)(a1 + 48) = v18;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v5 + 72), 2u, 0xCu, 0xBu, (LPGUID)&WPP_d9bb91b14c983b49a4cd15189f1ffdfb_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            v12,
            v13,
            MessageGuid,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
            135,
            "IOCTL succeeded but UsbDeviceCreate failed in VTL-1 failed");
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
      *(PVOID *)(v5 + 72),
      2u,
      0xCu,
      0xAu,
      (LPGUID)&WPP_d9bb91b14c983b49a4cd15189f1ffdfb_Traceguids,
      v16);
  }
  return v10;
}
