/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionDriverKeyName
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionDriverKeyName(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  __int64 i; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // rax
  int ActivityIdIrp; // eax
  __int64 v17; // rcx
  const GUID *v18; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  int *v21; // [rsp+28h] [rbp-50h]
  void *v22; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+48h] [rbp-30h] BYREF
  __int128 v24; // [rsp+50h] [rbp-28h] BYREF

  v23 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C006A198);
  v22 = 0LL;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v22,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 4uLL, a4, v22, 0xAuLL, a3);
    if ( v10 >= 0 )
    {
      v7 = *(unsigned __int16 *)v22;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
        WdfDriverGlobals,
        *(_QWORD *)(v9 + 16));
      for ( i = 0LL; ; i = v13 )
      {
        v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
                WdfDriverGlobals,
                *(_QWORD *)(v9 + 16),
                i,
                1LL);
        v13 = v12;
        if ( !v12
          || v12 != *(_QWORD *)(v9 + 2656)
          && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                     WdfDriverGlobals,
                                     v12,
                                     off_1C006A0F8)
                                 + 48) == v7 )
        {
          break;
        }
      }
      if ( v13 )
      {
        memset(v22, 0, a3);
        v21 = &v23;
        *(_DWORD *)v22 = v7;
        MessageGuid = (LPGUID)((char *)v22 + 8);
        v23 = a3 - 8;
        v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 648))(
                WdfDriverGlobals,
                v13,
                7LL);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 16));
        if ( v10 == -1073741789 )
        {
          v10 = 0;
        }
        else if ( v10 < 0 )
        {
          goto LABEL_18;
        }
        v14 = v23 + 10;
        *((_DWORD *)v22 + 1) = v23 + 10;
        if ( a3 < v14 )
        {
          *((_WORD *)v22 + 4) = 0;
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2200))(WdfDriverGlobals, a2);
      }
      else
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
          WdfDriverGlobals,
          *(_QWORD *)(v9 + 16));
        v10 = -1073741811;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2520), 2u, 3u, 0x39u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v10);
  }
LABEL_18:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v24 = 0LL;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v15, (__int64)&v24);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v18 = (const GUID *)&v24;
      LODWORD(v21) = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v18 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v17,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_DRIVERKEY_NAME_COMPLETE,
        v18,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        v21);
    }
  }
  if ( v10 < 0 && v22 && a3 >= 0xA )
  {
    *((_WORD *)v22 + 4) = 0;
    *((_DWORD *)v22 + 1) = 10;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10);
}
