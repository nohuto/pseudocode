/*
 * XREFs of HUBFDO_IoctlGetHubInformationEx
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetHubInformationEx(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // edi
  char *v10; // rcx
  char *v11; // rcx
  __int64 v12; // rax
  int ActivityIdIrp; // eax
  __int64 v14; // rcx
  const GUID *v15; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-30h]
  char v18[8]; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+28h] [rbp-28h]
  void *v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF

  v20 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C006A198);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015
                                                                                                  + 2160))(
         WdfDriverGlobals,
         a2,
         a3,
         &v20,
         0LL);
  if ( v9 >= 0 )
  {
    v9 = HUBFDO_IoctlValidateParameters(v8, 0LL, a4, 0LL, 0x4DuLL, a3);
    if ( v9 >= 0 )
    {
      memset(v20, 0, a3);
      *((_WORD *)v20 + 2) = *(_WORD *)(v8 + 48);
      switch ( *(_DWORD *)(v8 + 2216) )
      {
        case 1:
          *(_DWORD *)v20 = 2;
          v11 = (char *)v20;
          *(_OWORD *)((char *)v20 + 6) = *(_OWORD *)(v8 + 1180);
          *(_OWORD *)(v11 + 22) = *(_OWORD *)(v8 + 1196);
          *(_OWORD *)(v11 + 38) = *(_OWORD *)(v8 + 1212);
          *(_OWORD *)(v11 + 54) = *(_OWORD *)(v8 + 1228);
          *(_DWORD *)(v11 + 70) = *(_DWORD *)(v8 + 1244);
          *((_WORD *)v11 + 37) = *(_WORD *)(v8 + 1248);
          v11[76] = *(_BYTE *)(v8 + 1250);
          break;
        case 2:
          *(_DWORD *)v20 = 3;
          v10 = (char *)v20;
          *(_QWORD *)((char *)v20 + 6) = *(_QWORD *)(v8 + 1180);
          *(_DWORD *)(v10 + 14) = *(_DWORD *)(v8 + 1188);
          break;
        case 4:
          *(_DWORD *)v20 = 1;
          break;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(*(PVOID *)(v8 + 2520), 2u, 4u, 0x42u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
          }
          break;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = v9;
    WPP_RECORDER_SF_d(*(PVOID *)(v8 + 2520), 2u, 3u, 0x41u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v19);
  }
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v21 = 0LL;
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v12, (__int64)&v21);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v15 = (const GUID *)&v21;
      *(_DWORD *)v18 = v9;
      LODWORD(MessageGuid) = 0;
      if ( ActivityIdIrp < 0 )
      {
        v15 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v14,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_HUB_INFORMATION_EX_COMPLETE,
        v15,
        *(_QWORD *)(v8 + 248),
        MessageGuid,
        *(_QWORD *)v18);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v9,
           77LL);
}
