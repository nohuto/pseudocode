/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HUBREG_QueryGlobalHubValues
 *     HUBREG_QueryGlobalUsb20HardwareLpmSettings
 *     HUBREG_QueryGlobalUsbLtmSettings
 *     HUBUTIL_GetAcpiVersion
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     RtlStringCchPrintfA
 *     SleepstudyHelper_Initialize
 *     TlgRegisterAggregateProvider
 *     wil_InitializeFeatureStaging
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rbx
  PVOID *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  NTSTATUS v10; // eax
  int v11; // eax
  unsigned __int8 *v12; // rsi
  int AcpiVersion; // eax
  char v15[8]; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h]
  __int64 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+78h] [rbp-88h]
  void *v22; // [rsp+88h] [rbp-78h]
  __int64 v23; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v24[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  int v27; // [rsp+B4h] [rbp-4Ch]
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+B8h] [rbp-48h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+C8h] [rbp-38h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+100h] [rbp+0h] BYREF

  g_Usbhub3DriverObject = (__int64)DriverObject;
  HIDWORD(v24[0]) = 0;
  v25 = 0LL;
  v26 = 0;
  DWORD1(v18) = 0;
  v19 = 0LL;
  v21 = 0LL;
  v16 = 0LL;
  DestinationString = 0LL;
  ConfigureParams = 0LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  wil_InitializeFeatureStaging();
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
    ExDefaultMdlProtection = 0x40000000;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_14006FE08 = &WPP_ThisDir_CTLGUID_USBHUB3;
  unk_14006FE28 = 1LL;
  unk_14006FE10 = 0LL;
  unk_14006FE20 = 0LL;
  unk_14006FE40 = 0LL;
  unk_14006FE48 = 0;
  WppLoadTracingSupport();
  unk_14006FE20 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  v24[0] = 32LL;
  v24[1] = HUBFDO_EvtDeviceAdd;
  v22 = off_14006C1E8;
  *((_QWORD *)&v18 + 1) = DriverCleanup;
  v25 = 0LL;
  v26 = 0;
  v27 = 1999849557;
  *(_QWORD *)&v18 = 56LL;
  v19 = 0LL;
  v21 = 0LL;
  v20 = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, __int128 *, _QWORD *, unsigned __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v18,
         v24,
         &v16);
  if ( v4 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned __int64, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           v16,
           off_14006C1E8);
    *(_QWORD *)&CreateParams.Size = 56LL;
    CreateParams.LogIdentifierSize = 16;
    CreateParams.LogIdentifier[0] = 0;
    v6 = v5;
    CreateParams.LogIdentifierAppendValue = 0LL;
    CreateParams.LogIdentifierAppendValueSet = 0;
    CreateParams.UseTimeStamp = WppRecorderUseDefault;
    CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
    CreateParams.TotalBufferSize = 1024;
    CreateParams.ErrorPartitionSize = 512;
    RtlStringCchPrintfA(CreateParams.LogIdentifier, 0x10uLL, "hub driver");
    v7 = (PVOID *)(v6 + 64);
    v4 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(v6 + 64));
    if ( v4 >= 0 )
    {
      v22 = 0LL;
      v19 = 0LL;
      v20 = 0x100000001LL;
      v21 = v16;
      v18 = 0LL;
      LODWORD(v18) = 56;
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01015 + 2496))(
             WdfDriverGlobals,
             &v18,
             v6 + 32);
      if ( v4 >= 0 )
      {
        *(_QWORD *)(v6 + 24) = v6 + 16;
        *(_QWORD *)(v6 + 16) = v6 + 16;
        v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01015 + 2496))(
               WdfDriverGlobals,
               &v18,
               v6 + 56);
        if ( v4 >= 0 )
        {
          *(_QWORD *)(v6 + 48) = v6 + 40;
          *(_QWORD *)(v6 + 40) = v6 + 40;
          McGenEventRegister_EtwRegister(v9, v8, &MS_USBHUB3_ETW_PROVIDER_Context, &MS_USBHUB3_ETW_PROVIDER_Context);
          v10 = SleepstudyHelper_Initialize(v6 + 96, (__int64)DriverObject);
          if ( v10 < 0 )
          {
            *(_BYTE *)(v6 + 92) = 0;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v15 = v10;
              WPP_RECORDER_SF_d(*v7, 4u, 2u, 0xAu, &WPP_fcb91a355b2c39f481323e62bc6862ee_Traceguids, *(_QWORD *)v15);
            }
          }
          else
          {
            *(_BYTE *)(v6 + 92) = 1;
          }
          InitializeTelemetryAssertsKMByDriverObject(DriverObject);
          EtwSetInformation(
            MS_USBHUB3_ETW_PROVIDER_Context,
            EventProviderSetTraits,
            &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
            (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
          HUBREG_QueryGlobalHubValues(v6);
          HUBREG_QueryGlobalUsb20HardwareLpmSettings(v6);
          HUBREG_QueryGlobalUsbLtmSettings(v6);
          RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
          g_KseQueryDeviceFlags = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
          RtlInitUnicodeString(&DestinationString, L"IoGetActivityIdIrp");
          g_IoGetActivityIdIrp = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
          RtlInitUnicodeString(&DestinationString, L"IoSetActivityIdIrp");
          g_IoSetActivityIdIrp = (__int64 (__fastcall *)(_QWORD, _QWORD))MmGetSystemRoutineAddress(&DestinationString);
          v23 = 0LL;
          if ( g_KseQueryDeviceFlags )
          {
            g_KseQueryDeviceFlags(L"USBHUB:GLOBAL_FLAGS", L"USBHUB", &v23);
            if ( (v23 & 1) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x20000u);
            }
          }
          imp_WppRecorderGetTriageInfo(WPP_GLOBAL_Control, (PWPP_TRIAGE_INFO)&g_Usbhub3_WppTriage_Info);
          qword_14006F700 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 3448))(WdfDriverGlobals);
          dword_14006F6D0 = g_Usbhub3_WppTriage_Info;
          dword_14006F6D4 = unk_14006FE68;
          dword_14006F6D8 = unk_14006FE6C;
          dword_14006F6DC = unk_14006FE64;
          dword_14006F6E0 = unk_14006FE70;
          v11 = TlgRegisterAggregateProvider();
          if ( v11 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v15 = v11;
            WPP_RECORDER_SF_d(*v7, 2u, 2u, 0xBu, &WPP_fcb91a355b2c39f481323e62bc6862ee_Traceguids, *(_QWORD *)v15);
          }
          v12 = (unsigned __int8 *)(v6 + 104);
          AcpiVersion = HUBUTIL_GetAcpiVersion((_WORD *)(v6 + 104));
          v4 = AcpiVersion;
          if ( AcpiVersion >= 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v15 = *(unsigned __int8 *)(v6 + 105);
              WPP_RECORDER_SF_dD(
                *v7,
                4u,
                2u,
                0xDu,
                &WPP_fcb91a355b2c39f481323e62bc6862ee_Traceguids,
                *(_QWORD *)v15,
                *v12);
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v15 = AcpiVersion;
              WPP_RECORDER_SF_d(*v7, 2u, 2u, 0xCu, &WPP_fcb91a355b2c39f481323e62bc6862ee_Traceguids, *(_QWORD *)v15);
            }
            v4 = 0;
            *(_WORD *)v12 = 0;
          }
          if ( v6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v15 = *(_DWORD *)(v6 + 4);
            WPP_RECORDER_SF_d(
              *(PVOID *)(v6 + 64),
              4u,
              2u,
              0xEu,
              &WPP_fcb91a355b2c39f481323e62bc6862ee_Traceguids,
              *(_QWORD *)v15);
          }
        }
      }
    }
  }
  else
  {
    WppCleanupKm(DriverObject);
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    if ( g_wil_details_featureUsageProvider )
    {
      RtlUnregisterFeatureUsageProvider();
      g_wil_details_featureUsageProvider = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return v4;
}
