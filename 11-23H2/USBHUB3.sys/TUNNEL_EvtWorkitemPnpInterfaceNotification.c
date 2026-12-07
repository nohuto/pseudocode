/*
 * XREFs of TUNNEL_EvtWorkitemPnpInterfaceNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppp_EtwWriteTransfer
 *     McTemplateK0pqhhh_EtwWriteTransfer
 *     memset
 *     RtlUnicodeStringPrintf
 *     TUNNEL_UpdateUsb4HostPowerRelations
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall TUNNEL_EvtWorkitemPnpInterfaceNotification(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r15d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  char v20[8]; // [rsp+28h] [rbp-D8h]
  char v21[8]; // [rsp+30h] [rbp-D0h]
  char v22[8]; // [rsp+38h] [rbp-C8h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v24[9]; // [rsp+50h] [rbp-B0h] BYREF
  char v25; // [rsp+E0h] [rbp-20h] BYREF

  memset(v24, 0, 0x88uLL);
  DestinationString.Buffer = (wchar_t *)&v25;
  *(_QWORD *)&DestinationString.Length = 0x2000000LL;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3048))(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C006A198);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A2B8);
  v5 = *(_QWORD *)(v4 + 512);
  v6 = RtlUnicodeStringPrintf(&DestinationString, L"%sUSB-%p", v4, *(_QWORD *)(v3 + 24));
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v3 + 2520), 2u, 3u, 0x10u, &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids, v6);
    }
LABEL_11:
    *(_DWORD *)(v5 + 24) = 0;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
  }
  v9 = (_QWORD *)(v5 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_QWORD *)v22 = v5;
    *(_QWORD *)v21 = *(_QWORD *)(v5 + 32);
    *(_QWORD *)v20 = *v9;
    WPP_RECORDER_SF_qqq(*(PVOID *)(v3 + 2520), v7, v8, 0x11u, (int)MessageGuid);
  }
  *(_QWORD *)&v24[1] = TUNNEL_EvtIoTargetRemoveCanceled;
  *(_QWORD *)&v24[0] = 0x200000088LL;
  *((_QWORD *)&v24[0] + 1) = TUNNEL_EvtIoTargetQueryRemove;
  *((_QWORD *)&v24[1] + 1) = TUNNEL_EvtIoTargetRemoveComplete;
  v24[3] = DestinationString;
  LODWORD(v24[4]) = 1;
  LODWORD(v24[5]) = 64;
  HIDWORD(v24[4]) = 1;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _OWORD *))(WdfFunctions_01015 + 1344))(
          WdfDriverGlobals,
          *v9,
          v24);
  v12 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v10;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3 + 2520),
        2u,
        3u,
        0x12u,
        &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids,
        *(_QWORD *)v20);
    }
    if ( unk_1C006DE3B < 0 )
    {
      *(_WORD *)v22 = *(_WORD *)(v3 + 2468);
      *(_WORD *)v21 = *(_WORD *)(v3 + 2466);
      *(_WORD *)v20 = *(_WORD *)(v3 + 2464);
      LODWORD(MessageGuid) = v12;
      McTemplateK0pqhhh_EtwWriteTransfer(
        v11,
        &USBHUB3_ETW_EVENT_USB4_POWER_RELATIONS_FAILURE,
        0LL,
        *(_QWORD *)(v3 + 248),
        MessageGuid,
        *(_QWORD *)v20,
        *(_QWORD *)v21,
        *(_QWORD *)v22);
    }
    goto LABEL_11;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 2744),
    0LL);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 16),
    0LL);
  if ( *(_DWORD *)(v5 + 24) == 1 )
  {
    *(_DWORD *)(v5 + 24) = 2;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1432))(WdfDriverGlobals, *v9);
  v14 = *v9;
  *(_QWORD *)(v5 + 32) = v13;
  *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                WdfDriverGlobals,
                v14,
                off_1C006A0A8)
            + 8) = v5;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 16));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 2744));
  TUNNEL_UpdateUsb4HostPowerRelations(v3, v5);
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
  {
    McTemplateK0ppp_EtwWriteTransfer(v16, v15, v17, *(_QWORD *)(v3 + 248), *v9, *(_QWORD *)(v5 + 32));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(*(PVOID *)(v3 + 2520), v15, v17, 0x13u, (int)MessageGuid);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
}
