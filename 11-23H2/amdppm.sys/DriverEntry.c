/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ProcLibDriverCleanup
 *     ProcLibGlobalInit
 *     wil_InitializeFeatureStaging
 *     WPP_RECORDER_SF_d
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v4; // ebx
  USHORT v5; // r9
  ULONG v6; // r8d
  char v8[8]; // [rsp+28h] [rbp-40h]
  _QWORD v9[5]; // [rsp+40h] [rbp-28h] BYREF

  unk_1C001AEC8 = 1LL;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C001AEB0 = 0LL;
  unk_1C001AEA8 = &WPP_ThisDir_CTLGUID_ProcessorDriverTraceGuid;
  unk_1C001AEC0 = 0LL;
  unk_1C001AEE0 = 0LL;
  unk_1C001AEE8 = 0;
  WppLoadTracingSupport();
  unk_1C001AEC0 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  wil_InitializeFeatureStaging();
  v9[0] = 32LL;
  v9[1] = EvtDriverDeviceAdd;
  v9[3] = 0LL;
  v9[2] = EvtDriverUnload;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, _QWORD))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0LL,
         v9,
         0LL);
  if ( v4 >= 0 )
  {
    KeInitializeAffinityEx2((__int64)&unk_1C0012568, 32LL);
    dword_1C00124D4 = KeQueryActiveProcessorAffinity2((__int64)&unk_1C0012568);
    KeInitializeAffinityEx2((__int64)&unk_1C00128E0, 32LL);
    v4 = ProcLibGlobalInit((PDEVICE_OBJECT)DriverObject);
    if ( v4 >= 0 )
    {
      return 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 11;
      v6 = 3;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 10;
    v6 = 4;
LABEL_7:
    *(_DWORD *)v8 = v4;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      v6,
      v5,
      (LPGUID)&WPP_2180814116133f7fef7f45f5db7b6d6f_Traceguids,
      *(_QWORD *)v8);
  }
  ProcLibDriverCleanup();
  WppCleanupKm(DriverObject);
  if ( g_wil_details_featureChangeNotification )
  {
    RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
    g_wil_details_featureChangeNotification = 0LL;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return v4;
}
