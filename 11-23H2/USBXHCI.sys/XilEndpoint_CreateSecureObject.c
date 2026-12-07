/*
 * XREFs of XilEndpoint_CreateSecureObject
 * Callers:
 *     XilEndpoint_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall XilEndpoint_CreateSecureObject(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int MessageGuid; // [rsp+20h] [rbp-29h]
  int MessageGuida; // [rsp+20h] [rbp-29h]
  char v18[8]; // [rsp+28h] [rbp-21h]
  char v19[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1h]
  GUID v21[2]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v22; // [rsp+70h] [rbp+27h]
  __int64 v23; // [rsp+80h] [rbp+37h]

  *(_QWORD *)v19 = 0LL;
  LODWORD(v20) = 0;
  v5 = (_QWORD *)a1[4];
  v6 = *v5;
  v7 = *(_QWORD *)(*v5 + 112LL);
  v22 = 0LL;
  LODWORD(v22) = 33;
  memset(v21, 0, sizeof(v21));
  v23 = 0LL;
  v8 = v5[2];
  if ( *(_BYTE *)(v8 + 657) )
  {
    v9 = *(_QWORD *)(v8 + 608);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        a2,
        a3,
        a4,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilusbdevice.c",
        120,
        "Unexpected code path hit");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    v9 = 0LL;
  }
  *((_QWORD *)&v22 + 1) = v9;
  LODWORD(v23) = *(_DWORD *)(a1[4] + 144LL);
  v10 = SecureChannel_SendRequestSynchronously(v7, v21, 56, (__int64)v19, 16);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = *(_DWORD *)v19;
    if ( *(int *)v19 >= 0 )
    {
      *a1 = v20;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(*(PVOID *)(v6 + 72), 2u, 0xDu, 0xBu, (LPGUID)&WPP_21ddac9bc1473b1039e66530083bb77c_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v12,
            v13,
            v14,
            MessageGuida,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
            255,
            "IOCTL succeeded but EndpointCreate failed in VTL-1 failed");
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
    *(_DWORD *)v18 = v10;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_21ddac9bc1473b1039e66530083bb77c_Traceguids,
      *(_QWORD *)v18);
  }
  return v11;
}
