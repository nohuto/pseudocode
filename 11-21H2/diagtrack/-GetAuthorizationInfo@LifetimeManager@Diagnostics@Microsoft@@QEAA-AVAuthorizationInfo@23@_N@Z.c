/*
 * XREFs of ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x18002DA88 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180040CB0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800468F0 (-StaticRealTimeEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180051EA0 (-DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV-$op.c)
 *     ?GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@5@_N1K@Z @ 0x180069908 (-GetXuidsString@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_tr.c)
 *     ?StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1800772E0 (-StaticEtlEtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800E1954 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180107D08 (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180116300 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148FD0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149C3C (-CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@.c)
 *     ?GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ @ 0x18014E5C4 (-GetNetworkImpersonationToken@UserManager@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$optional@K@7@AEA_N@Z @ 0x18015117C (-DownloadSettingsForNamespace@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@2.c)
 *     ?CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@K@Z @ 0x18015B870 (-CheckRunPermissions@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VScen.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x180171BEC (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180175AAC (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A34B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D33A0 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     std::_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_::_Do_call @ 0x1801D6110 (std--_Func_impl_no_alloc__lambda_c3928daeb727a699012a0faf4bcf0fd7__void_--_Do_call.c)
 *     _lambda_e2ab44c2a5594074550ef77e2862206d_::operator() @ 0x1801D8040 (_lambda_e2ab44c2a5594074550ef77e2862206d_--operator().c)
 *     ?NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801D8650 (-NotifySettingUpdate@EnterpriseData@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRACELOGGING_EVENT_DESCRIPTOR@@PEBU4@4K@Z @ 0x1801E094C (-SendTraceLogging@UtcApiManagerBase@Diagnostics@Microsoft@@QEAAJPEAXU_GUID@@GPEBEG2K2UtagUTC_TRA.c)
 *     ?SendAuthorizationInfoToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@@Z @ 0x1801E4AAC (-SendAuthorizationInfoToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@@Z.c)
 *     ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801EBC20 (-DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV-$optional@K@std@@@Z.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801FAED0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z @ 0x1801FB8C0 (-SetTelemetryOptInLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4TelemetryLevel@@@Z.c)
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18021CC9C (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18021FA00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180268964 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18026A478 (-DoEtlProcessing@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z @ 0x1802711A0 (-StaticRealTimeEtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@CAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1802748BC (-DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA-AVPiiScrubbingMode@23@XZ.c)
 *     ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802B00F8 (-RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802B03D8 (-RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800BA1E8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800BA1E8.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x180133034 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18015DDC0 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     TelEvaluateActiveSettingAuthority @ 0x18015E15C (TelEvaluateActiveSettingAuthority.c)
 *     McTemplateU0zqqd_EventWriteTransfer @ 0x18018DB5C (McTemplateU0zqqd_EventWriteTransfer.c)
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801C3200 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 */

int *__fastcall Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(__int64 a1, int *a2, char a3)
{
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // r8
  signed __int8 v8; // al
  int v9; // eax
  _BYTE *TelemetryPermissionLevel; // rax
  _BYTE *v11; // r8
  int v12; // r9d
  int v13; // edx
  char v14; // r10
  int v15; // r9d
  int v16; // edx
  char v17; // r10
  unsigned int v18; // r9d
  int v19; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-40h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-40h]
  _BYTE v23[4]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+34h] [rbp-2Ch] BYREF
  int v25; // [rsp+38h] [rbp-28h] BYREF
  char v26[4]; // [rsp+3Ch] [rbp-24h] BYREF
  int v27[4]; // [rsp+40h] [rbp-20h] BYREF
  int v28[4]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v30; // [rsp+90h] [rbp+30h] BYREF
  char v31; // [rsp+98h] [rbp+38h] BYREF
  char v32; // [rsp+A0h] [rbp+40h] BYREF
  char v33; // [rsp+A8h] [rbp+48h] BYREF

  v5 = *(_DWORD *)(a1 + 2128);
  v24 = v5;
  *a2 = v5;
  if ( a3 )
  {
    if ( !*(_BYTE *)(a1 + 2132) )
    {
      v6 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(&v32);
      *a2 = v6;
      *(_DWORD *)(a1 + 2128) = v6;
      v8 = _InterlockedCompareExchange8(
             &`Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo'::`5'::s_firstTimeTracker,
             0,
             1);
      if ( *a2 != v5 || v8 == 1 )
      {
        LOBYTE(v7) = v8 == 1;
        Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(a2, v5, v7);
        if ( *a2 != v5 )
        {
          *(_OWORD *)v27 = *(_OWORD *)&off_18033F4C8;
          *(_OWORD *)v28 = *(_OWORD *)&off_18033F4D8;
          v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v28, (int)v27, *a2, 0);
          if ( v9 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xE6,
              (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
              (const char *)(unsigned int)v9,
              dwOptions);
          Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(&v24, &v30);
          TelemetryPermissionLevel = (_BYTE *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                                a2,
                                                &v31);
          if ( *TelemetryPermissionLevel != *v11 )
          {
            if ( (int)TelEvaluateActiveSettingAuthority(v26, &v25) < 0 )
            {
              if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
              {
                Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v33);
                v15 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                            &v24,
                                            v23);
                McTemplateU0zqqd_EventWriteTransfer(
                  (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                  v16,
                  (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2138)],
                  v15,
                  v17,
                  -1);
              }
            }
            else if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 0x10) != 0 )
            {
              Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(a2, &v33);
              v12 = *(unsigned __int8 *)Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                                          &v24,
                                          v23);
              McTemplateU0zqqd_EventWriteTransfer(
                (unsigned int)&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames,
                v13,
                (unsigned int)(&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * *(__int16 *)(a1 + 2138)],
                v12,
                v14,
                v25);
            }
          }
          v18 = *a2;
          if ( (*a2 & 0x8000) == 0 )
          {
            *(_OWORD *)v28 = *(_OWORD *)&off_18033F4E8;
            *(_OWORD *)v27 = *(_OWORD *)&off_18033F4D8;
            v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v27, (int)v28, (v18 >> 12) & 1, 0);
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0xFD,
                (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                (const char *)(unsigned int)v19,
                dwOptionsa);
          }
        }
      }
    }
  }
  return a2;
}
