/*
 * XREFs of HUBFDO_EvtDeviceCleanupCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_DropPowerReferenceOnLPE__private_IsEnabledDeviceUsage
 *     HUBMISC_WaitForSignal
 *     HUBSM_AddEvent
 *     McTemplateK0p_EtwWriteTransfer
 *     TUNNEL_CloseAllUsb4RemoteTargets
 *     WPP_RECORDER_SF_d
 */

void __fastcall HUBFDO_EvtDeviceCleanupCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdi
  void *v4; // rcx
  NTSTATUS v5; // eax
  void *v6; // rcx
  NTSTATUS v7; // eax
  void *v8; // rcx
  NTSTATUS v9; // eax
  void *v10; // rcx
  NTSTATUS v11; // eax
  const void *v12; // rax
  void *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+28h] [rbp-10h]
  char v16[4]; // [rsp+28h] [rbp-10h]

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A198);
  v3 = v1;
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v2, (const EVENT_DESCRIPTOR *)"'", 0LL, *(_QWORD *)(v1 + 248));
  }
  TUNNEL_CloseAllUsb4RemoteTargets(v3);
  v4 = *(void **)(v3 + 2640);
  if ( v4 )
  {
    v5 = PoUnregisterPowerSettingCallback(v4);
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v16 = v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v3 + 2520),
        2u,
        3u,
        0x2Eu,
        &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
        *(_DWORD *)v16);
    }
    *(_QWORD *)(v3 + 2640) = 0LL;
  }
  if ( (unsigned int)Feature_DropPowerReferenceOnLPE__private_IsEnabledDeviceUsage() )
  {
    v6 = *(void **)(v3 + 2768);
    if ( v6 )
    {
      v7 = PoUnregisterPowerSettingCallback(v6);
      if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v15) = v7;
        WPP_RECORDER_SF_d(*(PVOID *)(v3 + 2520), 2u, 3u, 0x2Fu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v15);
      }
      *(_QWORD *)(v3 + 2768) = 0LL;
    }
  }
  v8 = *(void **)(v3 + 2568);
  if ( v8 )
  {
    v9 = PoUnregisterPowerSettingCallback(v8);
    if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v9;
      WPP_RECORDER_SF_d(*(PVOID *)(v3 + 2520), 2u, 3u, 0x30u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v15);
    }
    *(_QWORD *)(v3 + 2568) = 0LL;
  }
  v10 = *(void **)(v3 + 2560);
  if ( v10 )
  {
    v11 = PoUnregisterPowerSettingCallback(v10);
    if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v15) = v11;
      WPP_RECORDER_SF_d(*(PVOID *)(v3 + 2520), 2u, 3u, 0x31u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v15);
    }
    *(_QWORD *)(v3 + 2560) = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 40) & 0x20) != 0 )
  {
    KeResetEvent((PRKEVENT)(v3 + 1152));
    HUBSM_AddEvent(v3 + 1264, 2027);
    v12 = (const void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                          WdfDriverGlobals,
                          v3);
    HUBMISC_WaitForSignal((PVOID)(v3 + 1152), "Hub FDO PnpCallback", v12);
  }
  if ( *(_QWORD *)(v3 + 2256) )
  {
    (*(void (**)(void))(v3 + 520))();
    (*(void (__fastcall **)(_QWORD))(v3 + 504))(*(_QWORD *)(v3 + 2256));
    *(_QWORD *)(v3 + 2256) = 0LL;
  }
  v13 = *(void **)(v3 + 1256);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 'h3HU');
  }
  imp_WppRecorderLogDelete(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v3 + 2520));
  v14 = *(unsigned int *)(v3 + 96);
  if ( (_DWORD)v14 )
  {
    USBD_ReleaseHubNumber();
    *(_DWORD *)(v3 + 96) = 0;
  }
  if ( (Microsoft_Windows_USB_USBHUB3EnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(v14, &USBHUB3_ETW_EVENT_HUB_CLEANUP_COMPLETE, 0LL, *(_QWORD *)(v3 + 248));
  }
}
