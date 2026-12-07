/*
 * XREFs of TUNNEL_ReleaseUsb4HostPowerReference
 * Callers:
 *     TUNNEL_ReleaseUsb4HostPowerReferenceForPort
 * Callees:
 *     _guard_dispatch_icall_nop
 *     McTemplateK0ppq_EtwWriteTransfer
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall TUNNEL_ReleaseUsb4HostPowerReference(__int64 a1, __int64 a2)
{
  bool v4; // zf
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // esi
  _DEVICE_OBJECT *v9; // rax
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+28h] [rbp-20h]
  char v13[4]; // [rsp+30h] [rbp-18h]
  char v14[4]; // [rsp+30h] [rbp-18h]

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a2 + 16),
    0LL);
  v4 = (*(_DWORD *)(a2 + 40))-- == 1;
  if ( v4 && *(_BYTE *)(a2 + 44) == 1 )
  {
    v5 = PoFxRemoveComponentRelation(*(_QWORD *)(a1 + 2608), 0LL, *(_QWORD *)(a2 + 32), (__int64)&GUID_NULL);
    v8 = v5;
    if ( v5 >= 0 )
    {
      if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 4) != 0 )
      {
        v12 = v5;
        McTemplateK0ppq_EtwWriteTransfer(
          v6,
          &USBHUB3_ETW_EVENT_HUB_REMOVED_COMPONENT_RELATION,
          v7,
          *(_QWORD *)(a1 + 248),
          *(_QWORD *)(a2 + 32),
          v12);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = v8;
        WPP_RECORDER_SF_qd(
          *(PVOID *)(a1 + 2520),
          4u,
          3u,
          0x2Au,
          &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids,
          *(_QWORD *)(a2 + 32),
          *(_DWORD *)v14);
      }
      *(_BYTE *)(a2 + 44) = 0;
      v9 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                               WdfDriverGlobals,
                               *(_QWORD *)(a1 + 16));
      IoInvalidateDeviceRelations(v9, PowerRelations);
    }
    else
    {
      if ( (unk_1C006DE3B & 0x40) != 0 )
      {
        v11 = v5;
        McTemplateK0ppq_EtwWriteTransfer(
          *(_QWORD *)(a2 + 32),
          &USBHUB3_ETW_EVENT_HUB_REMOVE_COMPONENT_RELATION_FAILURE,
          v7,
          *(_QWORD *)(a1 + 248),
          *(_QWORD *)(a2 + 32),
          v11);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v8;
        WPP_RECORDER_SF_qd(
          *(PVOID *)(a1 + 2520),
          2u,
          3u,
          0x29u,
          &WPP_16d83da310273e0510a3edcc6c2bc223_Traceguids,
          *(_QWORD *)(a2 + 32),
          *(_DWORD *)v13);
      }
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2512))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16));
}
