/*
 * XREFs of ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C
 * Callers:
 *     ?DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z @ 0x180188B00 (-DiagTrackTraceLoggingEnableCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x1800435D0 (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800445D0 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18007FDF0 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18007FEB0 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800AA77C (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800B1510 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x18011EC98 (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x180126C68 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18012F188 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ??0?$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z @ 0x18012F36C (--0-$unique_lock@Vmutex@std@@@std@@QEAA@AEAVmutex@1@@Z.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18015DDC0 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180193264 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     std::function_bool___cdecl(std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1_)_::function_bool___cdecl(std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1_)___lambda_fa2e596bf897a57bc6608f14fcf698d2__0_ @ 0x18019C1F0 (std--function_bool___cdecl(std--basic_string_view_wchar_t_std--char_traits_wchar_t____std--basic.c)
 *     ?GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ @ 0x1801A27F4 (-GetAgentETWConsumer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentETWConsumer@23@XZ.c)
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAC84 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::LifetimeManager::CaptureState(void)
{
  int *AuthorizationInfo; // rax
  int v1; // esi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v18; // r9
  struct Microsoft::Diagnostics::AgentETWConsumer *AgentETWConsumer; // rax
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  struct Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  __int64 **TenantManager; // rax
  const char *v24; // r9
  ULONG v25; // [rsp+20h] [rbp-128h]
  char v26; // [rsp+30h] [rbp-118h] BYREF
  __int16 v27; // [rsp+32h] [rbp-116h]
  int v28; // [rsp+40h] [rbp-108h] BYREF
  int v29; // [rsp+44h] [rbp-104h] BYREF
  __int64 v30; // [rsp+48h] [rbp-100h] BYREF
  int v31; // [rsp+50h] [rbp-F8h] BYREF
  char v32[4]; // [rsp+54h] [rbp-F4h] BYREF
  __int64 v33; // [rsp+58h] [rbp-F0h] BYREF
  std::_Ref_count_base *v34; // [rsp+60h] [rbp-E8h]
  __m128i v35; // [rsp+70h] [rbp-D8h] BYREF
  __int128 v36; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v37[16]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v38[8]; // [rsp+A0h] [rbp-A8h] BYREF
  char v39[32]; // [rsp+E0h] [rbp-68h] BYREF
  int *v40; // [rsp+100h] [rbp-48h]
  __int64 v41; // [rsp+108h] [rbp-40h]
  int *v42; // [rsp+110h] [rbp-38h]
  __int64 v43; // [rsp+118h] [rbp-30h]
  char *v44; // [rsp+120h] [rbp-28h]
  __int64 v45; // [rsp+128h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039C5C3);
  AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                        (__int64)&gs_lifetimeManager,
                        &v31,
                        0);
  try
  {
    v1 = *AuthorizationInfo;
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404A70 + 1, 0LL, 0LL)
      && (unsigned int)dword_1803FB270 > 4
      && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      v26 = byte_180404318;
      v28 = *(_DWORD *)Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs((__int64)v32);
      v29 = v1;
      v44 = &v26;
      v45 = 1LL;
      v42 = &v28;
      v43 = 4LL;
      v40 = &v29;
      v41 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1803FB270,
        (unsigned __int8 *)dword_18039C5E4,
        0LL,
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x597,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    std::unique_lock<std::mutex>::unique_lock<std::mutex>((__int64)v37, (struct _Mtx_internal_imp_t *)&unk_180404BB0);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(v3, v2, v4, v5);
      SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v6,
                          v7,
                          v8);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::SettingsManager *))(*(_QWORD *)SettingsManager + 8LL))(SettingsManager);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C590);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5AF,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    {
      ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v2,
                          v4,
                          v5);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)ScenarioManager + 1) + 8LL))((__int64)ScenarioManager + 8);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C55D);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5BD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
    {
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v2,
                       v4,
                       v5);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::TraceManager *))(*(_QWORD *)TraceManager + 8LL))(TraceManager);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C4D1);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5CB,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0 + 1, 0LL, 0LL) )
    {
      UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v2,
                        v4,
                        v5);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)UsageAnalyzer + 20) + 8LL))((__int64)UsageAnalyzer + 160);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C52C);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5D9,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    Microsoft::Diagnostics::BlackBox::DoCaptureState((Microsoft::Diagnostics::BlackBox *)&unk_1804043A0);
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5DD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C501);
    if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl()
      && (unsigned int)dword_1803FB270 > 3
      && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C489);
    }
    v13 = std::function_bool___cdecl_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::function_bool___cdecl_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1_____lambda_fa2e596bf897a57bc6608f14fcf698d2__0_(v38);
    v35 = *(__m128i *)&off_18033FD70;
    Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(&v35, (__int64)v13, 0xF003Fu);
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C45E);
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x606,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64(&qword_180404A28, 0LL, 0LL) )
    {
      TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v14,
                          v15,
                          v16);
      v27 = 1;
      Microsoft::Diagnostics::TriggerListener::GetConsumer((__int64)TriggerListener, &v33, 1LL, v18);
      if ( v33 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v33 + 16) + 8LL))(v33 + 16);
      }
      else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
      {
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1803FB270,
          byte_18039C42F);
      }
      if ( v34 )
        std::_Ref_count_base::_Decref(v34);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C3FC);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x620,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B00, 0LL, 0LL) )
    {
      AgentETWConsumer = Microsoft::Diagnostics::LifetimeManager::GetAgentETWConsumer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)AgentETWConsumer + 2) + 8LL))((__int64)AgentETWConsumer + 16);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C3C8);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404B20 + 1, 0LL, 0LL) )
    {
      ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v14,
                                v15,
                                v16);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *))(*(_QWORD *)ScenarioObjectStorage
                                                                                      + 8LL))(ScenarioObjectStorage);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C360);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x63C,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
    {
      UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v14,
                      v15,
                      v16);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::UserManager *))(*(_QWORD *)UserManager + 8LL))(UserManager);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C399);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404B30 + 1, 0LL, 0LL) )
    {
      RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v14,
                                  v15,
                                  v16);
      (*(void (__fastcall **)(struct Microsoft::Diagnostics::RemoteAggregatorManager *))(*(_QWORD *)RemoteAggregatorManager
                                                                                       + 8LL))(RemoteAggregatorManager);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C325);
    }
    if ( BYTE3(qword_180404B6A) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x658,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        (const char *)0x8007045BLL,
        v25);
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180404AD0 + 1, 0LL, 0LL) )
    {
      v30 = 0LL;
      TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v14,
                                    v15,
                                    v16);
      v36 = *(_OWORD *)&off_18033FB00;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v36, &v30) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v30 + 136) + 8LL))(v30 + 136);
    }
    else if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C2EF);
    }
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039C2CE);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v37);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x671,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      v24);
  }
}
