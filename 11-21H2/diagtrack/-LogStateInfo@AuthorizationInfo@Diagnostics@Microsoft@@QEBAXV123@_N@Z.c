/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801C3200
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180080720 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180115D44 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x18012E824 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18013A580 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18013BD94 (McGenEventWrite_EventWriteTransfer.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019810C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x1801C2DA4 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801C5C44 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AuthorizationInfo::LogStateInfo(_BYTE *a1, unsigned int a2, char a3)
{
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  int *v7; // rax
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  int v11; // eax
  char v12; // di
  int DwordAsBool; // eax
  __int64 v14; // rdx
  char v15; // al
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int *v19; // rax
  int v20; // eax
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v22; // r8
  char v23[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v24; // [rsp+58h] [rbp-B0h] BYREF
  char v25[16]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v26[80]; // [rsp+78h] [rbp-90h] BYREF
  char v27; // [rsp+2F9h] [rbp+1F1h]
  void **v28; // [rsp+300h] [rbp+1F8h]
  _OWORD v29[4]; // [rsp+498h] [rbp+390h] BYREF
  _BYTE v30[224]; // [rsp+4D8h] [rbp+3D0h] BYREF
  _QWORD v31[34]; // [rsp+5B8h] [rbp+4B0h] BYREF
  __int16 v32; // [rsp+6C9h] [rbp+5C1h]
  char v33; // [rsp+839h] [rbp+731h]
  void **v34; // [rsp+840h] [rbp+738h]
  __int128 v35; // [rsp+9B8h] [rbp+8B0h]
  _OWORD v36[4]; // [rsp+9D8h] [rbp+8D0h] BYREF
  __m128i v37; // [rsp+A18h] [rbp+910h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A50h] [rbp+948h]

  v23[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v24.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v24.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v26,
    &v24,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1,
    0);
  v26[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  v28 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  v27 |= 0x10u;
  v24.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v24.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = *a1 & 1;
  v24.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v24.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 2) != 0;
  v24.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v24.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 4) != 0;
  v24.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v24.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 8) != 0;
  v24.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v24.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v24.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v24.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v24.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v24.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v24.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v24.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = BYTE1(*(_DWORD *)a1) & 1;
  v24.m128i_i64[0] = (__int64)L"CanUseAuthenticatedProxy";
  v24.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x200) != 0;
  v24.m128i_i64[0] = (__int64)L"CanReportUifEscalations";
  v24.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v24.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v24.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x800) != 0;
  v24.m128i_i64[0] = (__int64)L"CanPerformSiufEscalations";
  v24.m128i_i64[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  *(_DWORD *)v25 = a2;
  v24.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v24.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v26, (__int64)v29, &v24, v25);
  v23[0] = (*(_DWORD *)a1 & 0x2000) != 0;
  v24.m128i_i64[0] = (__int64)L"CanCollectClearUserIds";
  v24.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x4000) != 0;
  v24.m128i_i64[0] = (__int64)L"CanIncludeDeviceNameInDiagnosticData";
  v24.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x1000) == 0;
  v24.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v24.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v23[0] = (*(_DWORD *)a1 & 0x8000) != 0;
  v24.m128i_i64[0] = (__int64)L"IsProcessorModeUndetermined";
  v24.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v26, v29, &v24, v23);
  v24 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v25,
         (__int64)&v24);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v26,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v11 = *(_DWORD *)a1 & 0x1000;
  v12 = v11 == 0;
  v23[0] = v11 == 0;
  if ( (*(_DWORD *)a1 & 0x8000) != 0 )
  {
    if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_18039EC3E);
  }
  else
  {
    if ( (a2 & 0x1000) != 0 && !v11 )
      goto LABEL_18;
    if ( (a2 & 0x8000) != 0 && !v11 )
    {
      v25[0] = 1;
      v24 = *(__m128i *)&off_1803402B0;
      v37 = *(__m128i *)&off_1803402A0;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                      HKEY_LOCAL_MACHINE,
                      (__int128 *)v37.m128i_i8,
                      (__int128 *)v24.m128i_i8,
                      (bool *)v25);
      if ( DwordAsBool < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x196,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)DwordAsBool);
      if ( v25[0] )
LABEL_18:
        Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
    }
  }
  v14 = *(unsigned int *)a1;
  if ( (((unsigned __int8)(a2 >> 12) ^ (unsigned __int8)(*(_DWORD *)a1 >> 12)) & 1) != 0
    || (v14 = (unsigned int)v14 >> 15, LOBYTE(v14) = (a2 >> 15) ^ v14, v15 = 0, (v14 & 1) != 0) )
  {
    v15 = 1;
  }
  if ( a2 && v15 )
  {
    *(_DWORD *)v25 = 0;
    v37 = off_1803402C0;
    v24 = *(__m128i *)&off_1803402A0;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v30,
      (unsigned int)v25,
      (unsigned int)&v24,
      (unsigned int)&v37,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v30) != 1 )
    {
      v24.m128i_i64[0] = (__int64)L"DPSWTransitionEvent_0";
      v24.m128i_i64[1] = 21LL;
      v37 = v24;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v31,
        &v37,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0,
        0);
      v31[0] = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
      v34 = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
      v33 |= 0x10u;
      v35 = s_microsoftPartnerGroupId;
      v25[0] = 1;
      v25[1] = ((unsigned __int16)(qword_180404B6A - 3) <= 1u) + 1;
      v32 = *(_WORD *)v25;
      v24.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v24.m128i_i64[1] = 30LL;
      v37 = v24;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v31, v36, &v37, v23);
      v25[0] = (*(_DWORD *)a1 & 0x8000) == 0;
      v24.m128i_i64[0] = (__int64)L"IsProcessorModeStateFullyKnown";
      v24.m128i_i64[1] = 30LL;
      v37 = v24;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v31, v36, &v37, v25);
      v37 = 0LL;
      v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v25,
              (__int64)&v37);
      v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)v31,
              *v19);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B5,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      v12 = v23[0];
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v30,
      v16,
      v17,
      v18);
  }
  if ( v12 )
  {
    EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v14,
                       v9,
                       v10);
    if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData)
      && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        &Service_ProcessorMode_InvalidConfiguration,
        v22,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v37);
    }
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
}
