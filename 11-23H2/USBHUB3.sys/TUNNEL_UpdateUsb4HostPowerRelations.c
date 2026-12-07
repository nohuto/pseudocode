/*
 * XREFs of TUNNEL_UpdateUsb4HostPowerRelations
 * Callers:
 *     TUNNEL_EvtWorkitemPnpInterfaceNotification
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall TUNNEL_UpdateUsb4HostPowerRelations(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // esi
  _DEVICE_OBJECT *v8; // rax
  char v10[8]; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+28h] [rbp-20h]
  char v12[4]; // [rsp+30h] [rbp-18h]
  char v13[4]; // [rsp+30h] [rbp-18h]

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 16),
    0LL);
  if ( !*(_DWORD *)(a2 + 40) || *(_BYTE *)(a2 + 44) )
  {
LABEL_13:
    v8 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                             WdfDriverGlobals,
                             *(_QWORD *)(a1 + 16));
    IoInvalidateDeviceRelations(v8, PowerRelations);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
             WdfDriverGlobals,
             *(_QWORD *)(a2 + 16));
  }
  v4 = PoFxAddComponentRelation(*(_QWORD *)(a1 + 2608), 0LL, *(_QWORD *)(a2 + 32), (__int64)&GUID_NULL);
  v7 = v4;
  if ( v4 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v13 = v4;
      WPP_RECORDER_SF_qd(
        *(PVOID *)(a1 + 2520),
        4u,
        3u,
        0x26u,
        &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids,
        *(_QWORD *)(a2 + 32),
        *(_DWORD *)v13);
    }
    if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
    {
      *(_DWORD *)v10 = v7;
      McTemplateK0ppq_EtwWriteTransfer(
        v5,
        &USBHUB3_ETW_EVENT_HUB_ADDED_COMPONENT_RELATION,
        v6,
        *(_QWORD *)(a1 + 248),
        *(_QWORD *)(a2 + 32),
        *(_QWORD *)v10);
    }
    *(_BYTE *)(a2 + 44) = 1;
    goto LABEL_13;
  }
  if ( (unk_1C006DE3B & 0x40) != 0 )
  {
    v11 = v4;
    McTemplateK0ppq_EtwWriteTransfer(
      *(_QWORD *)(a2 + 32),
      &USBHUB3_ETW_EVENT_HUB_ADD_COMPONENT_RELATION_FAILURE,
      v6,
      *(_QWORD *)(a1 + 248),
      *(_QWORD *)(a2 + 32),
      v11);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v12 = v7;
    WPP_RECORDER_SF_qd(
      *(PVOID *)(a1 + 2520),
      2u,
      3u,
      0x25u,
      &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids,
      *(_QWORD *)(a2 + 32),
      *(_DWORD *)v12);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16));
}
