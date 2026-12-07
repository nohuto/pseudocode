/*
 * XREFs of HUBFDO_IoctlGetHubCaps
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

__int64 __fastcall HUBFDO_IoctlGetHubCaps(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  int ActivityIdIrp; // eax
  __int64 v12; // rcx
  const GUID *v13; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v16[8]; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+28h] [rbp-60h]
  void *v18; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+38h] [rbp-50h] BYREF

  v18 = 0LL;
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
         &v18,
         0LL);
  if ( v9 >= 0 )
  {
    v9 = HUBFDO_IoctlValidateParameters(v8, 0LL, a4, 0LL, 4uLL, a3);
    if ( v9 >= 0 )
    {
      memset(v18, 0, a3);
      if ( (*(_DWORD *)(v8 + 2496) & 2) != 0 )
      {
        *(_DWORD *)v18 |= 1u;
      }
      else
      {
        *(_DWORD *)v18 &= ~1u;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = v9;
    WPP_RECORDER_SF_d(*(PVOID *)(v8 + 2520), 2u, 3u, 0x3Cu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v17);
  }
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v19 = 0LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v10, (__int64)&v19);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v13 = (const GUID *)&v19;
      *(_DWORD *)v16 = v9;
      LODWORD(MessageGuid) = 0;
      if ( ActivityIdIrp < 0 )
      {
        v13 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v12,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_HUB_CAPABILITIES_COMPLETE,
        v13,
        *(_QWORD *)(v8 + 248),
        MessageGuid,
        *(_QWORD *)v16);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v9,
           4LL);
}
