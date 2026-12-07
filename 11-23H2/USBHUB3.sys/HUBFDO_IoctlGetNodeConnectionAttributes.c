/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionAttributes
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

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionAttributes(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  int v10; // ebx
  _QWORD *i; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  const GUID *v16; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v19[8]; // [rsp+28h] [rbp-60h]
  int v20; // [rsp+28h] [rbp-60h]
  void *v21; // [rsp+30h] [rbp-58h] BYREF
  __int128 v22; // [rsp+38h] [rbp-50h] BYREF

  v21 = 0LL;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C006A198);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v21,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 4uLL, a4, v21, 0xCuLL, a3);
    if ( v10 >= 0 )
    {
      v7 = *(unsigned __int16 *)v21;
      memset(v21, 0, a3);
      *(_DWORD *)v21 = v7;
      *((_DWORD *)v21 + 2) = 0;
      for ( i = *(_QWORD **)(v9 + 2360); ; i = (_QWORD *)*i )
      {
        v12 = i - 31;
        if ( (_QWORD *)(v9 + 2360) == i )
        {
          goto LABEL_9;
        }
        if ( *((unsigned __int16 *)v12 + 100) == v7 )
        {
          break;
        }
      }
      if ( i == (_QWORD *)248 )
      {
LABEL_9:
        *((_DWORD *)v21 + 1) = 3;
        goto LABEL_10;
      }
      *((_DWORD *)v21 + 1) = *((_DWORD *)v12 + 356);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = v10;
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2520), 2u, 3u, 0x3Bu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v20);
  }
LABEL_10:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v22 = 0LL;
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v13, (__int64)&v22);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v16 = (const GUID *)&v22;
      *(_DWORD *)v19 = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v16 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v15,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_ATTRIBUTES_COMPLETE,
        v16,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        *(_QWORD *)v19);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10,
           12LL);
}
