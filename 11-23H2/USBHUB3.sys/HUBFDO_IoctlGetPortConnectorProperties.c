/*
 * XREFs of HUBFDO_IoctlGetPortConnectorProperties
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBCONNECTOR_GetCompanionPort
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_StripSymbolicNamePrefix
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetPortConnectorProperties(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r12d
  __int64 v8; // rax
  __int64 v9; // r15
  int v10; // esi
  __int16 v11; // bx
  _QWORD *i; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  PWDF_DRIVER_GLOBALS v15; // rcx
  __int64 v16; // rax
  int ActivityIdIrp; // eax
  __int64 v18; // rcx
  size_t *v19; // r8
  __int64 v21; // rax
  __int64 CompanionPort; // rax
  unsigned __int16 *v23; // rcx
  __int16 *v24; // rax
  __int16 v25; // r11
  size_t v26; // r8
  __int64 v27; // r8
  __int64 v28; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v30[8]; // [rsp+28h] [rbp-30h]
  int v31; // [rsp+28h] [rbp-30h]
  void *v32; // [rsp+30h] [rbp-28h] BYREF
  size_t Size[2]; // [rsp+38h] [rbp-20h] BYREF

  v32 = 0LL;
  Size[0] = 0LL;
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
          &v32,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 0x12uLL, a4, v32, 0x12uLL, a3);
    if ( v10 < 0 )
    {
      goto LABEL_11;
    }
    v7 = *(unsigned __int16 *)v32;
    v11 = *((_WORD *)v32 + 6);
    memset(v32, 0, a3);
    *(_DWORD *)v32 = v7;
    *((_WORD *)v32 + 6) = v11;
    *((_DWORD *)v32 + 1) = 18;
    for ( i = *(_QWORD **)(v9 + 2360); ; i = (_QWORD *)*i )
    {
      v13 = (__int64)(i - 31);
      if ( (_QWORD *)(v9 + 2360) == i )
      {
        goto LABEL_9;
      }
      if ( *(_WORD *)(v13 + 200) == (_WORD)v7 )
      {
        break;
      }
    }
    if ( i == (_QWORD *)248 )
    {
LABEL_9:
      v14 = WdfFunctions_01015;
      v10 = -1073741811;
      v15 = WdfDriverGlobals;
    }
    else
    {
      if ( (*(_DWORD *)(v13 + 204) & 8) != 0 )
      {
        *((_DWORD *)v32 + 2) |= 2u;
      }
      if ( (*(_DWORD *)(v13 + 204) & 1) != 0 )
      {
        *((_DWORD *)v32 + 2) |= 1u;
      }
      if ( (*(_DWORD *)(v13 + 204) & 0x200) != 0 )
      {
        *((_DWORD *)v32 + 2) |= 4u;
      }
      if ( (unsigned __int8)(*(_BYTE *)(v13 + 1341) - 8) <= 2u )
      {
        *((_DWORD *)v32 + 2) |= 8u;
      }
      v14 = WdfFunctions_01015;
      v15 = WdfDriverGlobals;
      if ( *((_WORD *)v32 + 6) <= 1u )
      {
        v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                WdfDriverGlobals->Driver,
                off_1C006A1E8);
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
          WdfDriverGlobals,
          *(_QWORD *)(v21 + 56),
          0LL);
        CompanionPort = HUBCONNECTOR_GetCompanionPort(v13, *((_WORD *)v32 + 6));
        if ( CompanionPort )
        {
          v23 = (unsigned __int16 *)(*(_QWORD *)CompanionPort + 2544LL);
          *((_WORD *)v32 + 7) = *(_WORD *)(CompanionPort + 200);
          v24 = HUBMISC_StripSymbolicNamePrefix(v23, Size);
          if ( v24 )
          {
            v26 = Size[0];
            *((_DWORD *)v32 + 1) = LODWORD(Size[0]) + 18;
            if ( a3 - 18 >= v26 )
            {
              memmove((char *)v32 + 16, v24, v26);
              v27 = a3;
LABEL_33:
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
                WdfDriverGlobals,
                a2,
                v27);
              v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      WdfDriverGlobals->Driver,
                      off_1C006A1E8);
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
                WdfDriverGlobals,
                *(_QWORD *)(v28 + 56));
              goto LABEL_11;
            }
          }
          *((_WORD *)v32 + 8) = v25;
        }
        v27 = 18LL;
        goto LABEL_33;
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(v14 + 2200))(v15, a2, 18LL);
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v31 = v10;
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2520), 2u, 3u, 0x43u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v31);
  }
LABEL_11:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    *(_OWORD *)Size = 0LL;
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v16, (__int64)Size);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v19 = Size;
      *(_DWORD *)v30 = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v19 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v18,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_PORT_CONNECTOR_PROPERTIES_COMPLETE,
        (const GUID *)v19,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        *(_QWORD *)v30);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10);
}
