/*
 * XREFs of HUBFDO_IoctlCyclePort
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Feature_500846904__private_IsEnabledDeviceUsage
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_VerifyCallerIsAdmin
 *     HUBREG_UpdateUxdSettings
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlCyclePort(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // r12d
  char v10; // si
  __int64 (__fastcall *v11)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _DWORD **, _QWORD); // rax
  __int64 v12; // rcx
  int IsAdmin; // ebx
  USHORT v14; // r9
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 i; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  PWDF_DRIVER_GLOBALS v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v30[8]; // [rsp+28h] [rbp-50h]
  char v31[8]; // [rsp+40h] [rbp-38h] BYREF
  _DWORD *v32; // [rsp+48h] [rbp-30h] BYREF
  __int128 v33; // [rsp+50h] [rbp-28h] BYREF

  v33 = 0LL;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1C006A198);
  v32 = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _DWORD **, _QWORD))(WdfFunctions_01015 + 2160);
  v31[0] = 0;
  IsAdmin = v11(WdfDriverGlobals, a2, a3, &v32, 0LL);
  if ( IsAdmin < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_33;
    }
    v14 = 70;
    goto LABEL_4;
  }
  IsAdmin = HUBFDO_IoctlValidateParameters(v8, 4uLL, a4, v32, 8uLL, a3);
  if ( (unsigned int)Feature_500846904__private_IsEnabledDeviceUsage() )
  {
    if ( IsAdmin < 0 )
    {
      goto LABEL_33;
    }
    v32[1] = 0;
  }
  else
  {
    v32[1] = 0;
    if ( IsAdmin < 0 )
    {
      goto LABEL_33;
    }
  }
  v9 = *(unsigned __int16 *)v32;
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    if ( (int)HUBMISC_GetActivityIdIrp(v15, (__int64)&v33) >= 0 )
    {
      v10 = 1;
    }
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      LODWORD(MessageGuid) = v9;
      McTemplateK0pq_EtwWriteTransfer(
        v16,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_HUB_CYCLE_PORT_START,
        (const GUID *)((unsigned __int64)&v33 & -(__int64)(v10 != 0)),
        *(_QWORD *)(v8 + 248),
        MessageGuid);
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
    WdfDriverGlobals,
    *(_QWORD *)(v8 + 16));
  for ( i = 0LL; ; i = v19 )
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
            WdfDriverGlobals,
            *(_QWORD *)(v8 + 16),
            i,
            1LL);
    v19 = v18;
    if ( !v18
      || v18 != *(_QWORD *)(v8 + 2656)
      && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                               + 1616))(
                                 WdfDriverGlobals,
                                 v18,
                                 off_1C006A0F8)
                             + 48) == v9 )
    {
      break;
    }
  }
  v20 = WdfFunctions_01015;
  v21 = WdfDriverGlobals;
  if ( !v19 )
  {
    goto LABEL_21;
  }
  v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v19,
          off_1C006A0F8);
  v23 = v22;
  v24 = *(_QWORD *)(v22 + 24);
  if ( !v24 )
  {
    v20 = WdfFunctions_01015;
    v21 = WdfDriverGlobals;
LABEL_21:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(v20 + 1088))(v21, *(_QWORD *)(v8 + 16));
    IsAdmin = -1073741810;
    v32[1] = -1073713152;
    goto LABEL_33;
  }
  HUBREG_UpdateUxdSettings(v8, *(_QWORD *)(v22 + 24), v31);
  v25 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v24);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    v25,
    "User Mode FDO Request",
    5257LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
    WdfDriverGlobals,
    *(_QWORD *)(v8 + 16));
  IsAdmin = HUBMISC_VerifyCallerIsAdmin(*(PVOID *)(v8 + 2520));
  if ( IsAdmin < 0 && v31[0] != 1 )
  {
    goto LABEL_32;
  }
  LOBYTE(v26) = 1;
  IsAdmin = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
              WdfDriverGlobals,
              *(_QWORD *)(v8 + 16),
              v26,
              0LL,
              5270,
              "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
  if ( IsAdmin >= 0 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 4), 1, 0) )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(v24 + 8) + 1240LL))(*(_QWORD *)(v24 + 8), 3011LL);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
      WdfDriverGlobals,
      *(_QWORD *)(v8 + 16),
      0LL,
      5292LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
LABEL_32:
    v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v24);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v27,
      "User Mode FDO Request",
      5297LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
    goto LABEL_33;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = 71;
LABEL_4:
    *(_DWORD *)v30 = IsAdmin;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v8 + 2520),
      2u,
      3u,
      v14,
      &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
      *(_QWORD *)v30);
  }
LABEL_33:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    *(_DWORD *)v30 = IsAdmin;
    LODWORD(MessageGuid) = v9;
    McTemplateK0pqq_EtwWriteTransfer(
      v12,
      &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_HUB_CYCLE_PORT_COMPLETE,
      (const GUID *)((unsigned __int64)&v33 & -(__int64)(v10 != 0)),
      *(_QWORD *)(v8 + 248),
      MessageGuid,
      *(_QWORD *)v30);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
           WdfDriverGlobals,
           a2,
           (unsigned int)IsAdmin,
           8LL);
}
