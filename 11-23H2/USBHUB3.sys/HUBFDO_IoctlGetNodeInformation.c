/*
 * XREFs of HUBFDO_IoctlGetNodeInformation
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_BuildUsb20HubDescriptor
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetNodeInformation(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rax
  int ActivityIdIrp; // eax
  __int64 v12; // rcx
  const GUID *v13; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v16[8]; // [rsp+28h] [rbp-50h]
  void *v17; // [rsp+30h] [rbp-48h] BYREF
  __int128 v18; // [rsp+38h] [rbp-40h] BYREF

  v17 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C006A198);
  v9 = HUBFDO_IoctlValidateParameters(v8, 0LL, a4, 0LL, 0x4CuLL, a3);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a2,
           a3,
           &v17,
           0LL);
    if ( v9 >= 0 )
    {
      memset(v17, 0, a3);
      *(_DWORD *)v17 = 0;
      if ( *(_DWORD *)(v8 + 92) == 100 )
      {
        *((_BYTE *)v17 + 75) = 1;
      }
      HUBFDO_BuildUsb20HubDescriptor(v8, (char *)v17 + 4);
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v8 + 2520),
        2u,
        3u,
        0x38u,
        &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
        *(_QWORD *)v16);
    }
  }
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v18 = 0LL;
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v10, (__int64)&v18);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v13 = (const GUID *)&v18;
      *(_DWORD *)v16 = v9;
      LODWORD(MessageGuid) = 0;
      if ( ActivityIdIrp < 0 )
      {
        v13 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v12,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_INFORMATION_COMPLETE,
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
           76LL);
}
