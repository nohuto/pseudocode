/*
 * XREFs of ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1801CC494
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180073594 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ @ 0x1800E2F08 (-GetEnterpriseData@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEnterpriseData@23@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800FC4E8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18019047C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x1801CC198 (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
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
  int v11; // ecx
  char v12; // si
  __int64 v13; // rcx
  int v14; // eax
  int DwordAsBool; // eax
  __int64 v16; // rdx
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  int *v21; // rax
  int v22; // eax
  Microsoft::Diagnostics::EnterpriseData *EnterpriseData; // rax
  __int64 v24; // r8
  char v25[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v26; // [rsp+58h] [rbp-B0h] BYREF
  char v27[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v28[2]; // [rsp+78h] [rbp-90h] BYREF
  char v29; // [rsp+331h] [rbp+229h]
  _OWORD v30[3]; // [rsp+4E0h] [rbp+3D8h] BYREF
  _BYTE v31[224]; // [rsp+518h] [rbp+410h] BYREF
  __int64 (__fastcall ***v32[36])(); // [rsp+5F8h] [rbp+4F0h] BYREF
  __int16 v33; // [rsp+719h] [rbp+611h]
  char v34; // [rsp+8B1h] [rbp+7A9h]
  __int128 v35; // [rsp+A30h] [rbp+928h]
  _OWORD v36[3]; // [rsp+A60h] [rbp+958h] BYREF
  __m128i v37; // [rsp+A98h] [rbp+990h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+AE0h] [rbp+9D8h]

  v25[0] = (a2 & 4) == 0;
  v5 = L"AuthorizationInfo_Startup";
  if ( !a3 )
    v5 = L"AuthorizationInfo_RuntimeTransition";
  v26.m128i_i64[0] = (__int64)v5;
  v6 = -1LL;
  do
    ++v6;
  while ( v5[v6] );
  v26.m128i_i64[1] = v6;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v28,
    (__int128 *)v26.m128i_i8,
    16779264LL,
    0x800000000000LL,
    0,
    0,
    1,
    0);
  *(_QWORD *)v28 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  v29 |= 0x10u;
  v26.m128i_i64[0] = (__int64)L"TransitionFromEverythingOff";
  v26.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = *a1 & 1;
  v26.m128i_i64[0] = (__int64)L"CanCollectAnyTelemetry";
  v26.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 2) != 0;
  v26.m128i_i64[0] = (__int64)L"CanCollectHeartbeats";
  v26.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 4) != 0;
  v26.m128i_i64[0] = (__int64)L"CanCollectCoreTelemetry";
  v26.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 8) != 0;
  v26.m128i_i64[0] = (__int64)L"CanCollectOsTelemetry";
  v26.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x10) != 0;
  v26.m128i_i64[0] = (__int64)L"CanReportScenarios";
  v26.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x20) != 0;
  v26.m128i_i64[0] = (__int64)L"CanAddMsaToMsTelemetry";
  v26.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x80) != 0;
  v26.m128i_i64[0] = (__int64)L"CanPerformDiagnosticEscalations";
  v26.m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = BYTE1(*(_DWORD *)a1) & 1;
  v26.m128i_i64[0] = (__int64)L"CanUseAuthenticatedProxy";
  v26.m128i_i64[1] = 24LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x200) != 0;
  v26.m128i_i64[0] = (__int64)L"CanReportUifEscalations";
  v26.m128i_i64[1] = 23LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x400) != 0;
  v26.m128i_i64[0] = (__int64)L"CanCollectWindowsAnalyticsEvents";
  v26.m128i_i64[1] = 32LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x800) != 0;
  v26.m128i_i64[0] = (__int64)L"CanPerformSiufEscalations";
  v26.m128i_i64[1] = 25LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  *(_DWORD *)v27 = a2;
  v26.m128i_i64[0] = (__int64)L"PreviousPermissions";
  v26.m128i_i64[1] = 19LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v28, (__int64)v30, &v26, v27);
  v25[0] = (*(_DWORD *)a1 & 0x2000) != 0;
  v26.m128i_i64[0] = (__int64)L"CanCollectClearUserIds";
  v26.m128i_i64[1] = 22LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x4000) != 0;
  v26.m128i_i64[0] = (__int64)L"CanIncludeDeviceNameInDiagnosticData";
  v26.m128i_i64[1] = 36LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x1000) == 0;
  v26.m128i_i64[0] = (__int64)L"IsProcessorMode";
  v26.m128i_i64[1] = 15LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v25[0] = (*(_DWORD *)a1 & 0x8000) != 0;
  v26.m128i_i64[0] = (__int64)L"IsProcessorModeUndetermined";
  v26.m128i_i64[1] = 27LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v28, v30, &v26, v25);
  v26 = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v27,
         (__int64)&v26);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)v8);
  v11 = *(_DWORD *)a1 & 0x1000;
  v12 = v11 == 0;
  v25[0] = v11 == 0;
  if ( (*(_DWORD *)a1 & 0x8000) != 0 )
  {
    if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x4000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v13,
        byte_1803E5487);
    v14 = a2 & 0x1000;
  }
  else
  {
    if ( (a2 & 0x1000) != 0 && !v11 )
      goto LABEL_19;
    v14 = a2 & 0x1000;
    if ( (a2 & 0x8000) != 0 && !v11 )
    {
      v27[0] = 1;
      v26 = *(__m128i *)&off_18037DF60;
      v37 = *(__m128i *)&off_18037DF50;
      DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                      -2147483646LL,
                      (__int128 *)v37.m128i_i8,
                      (__int128 *)v26.m128i_i8,
                      (bool *)v27);
      if ( DwordAsBool < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x196,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)DwordAsBool);
      v14 = a2 & 0x1000;
      if ( v27[0] )
      {
LABEL_19:
        Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent();
        v14 = a2 & 0x1000;
      }
    }
  }
  v16 = *(unsigned int *)a1;
  if ( (v14 != 0) != ((*(_DWORD *)a1 & 0x1000) != 0)
    || (v16 = (unsigned int)v16 >> 15, LOBYTE(v16) = (a2 >> 15) ^ v16, v17 = 0, (v16 & 1) != 0) )
  {
    v17 = 1;
  }
  if ( a2 && v17 )
  {
    *(_DWORD *)v27 = 0;
    v37 = off_18037DF70;
    v26 = *(__m128i *)&off_18037DF50;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
      (unsigned int)v31,
      (unsigned int)v27,
      (unsigned int)&v26,
      (unsigned int)&v37,
      0);
    if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v31) != 1 )
    {
      v26.m128i_i64[0] = (__int64)L"DPSWTransitionEvent_0";
      v26.m128i_i64[1] = 21LL;
      v37 = v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v32,
        (__int128 *)v37.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0,
        0);
      v32[0] = (__int64 (__fastcall ***)())&Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
      v34 |= 0x10u;
      v35 = s_microsoftPartnerGroupId;
      v27[0] = 1;
      v27[1] = ((unsigned __int16)(qword_18045626A - 3) <= 1u) + 1;
      v33 = *(_WORD *)v27;
      v26.m128i_i64[0] = (__int64)L"IsTransitioningToProcessorMode";
      v26.m128i_i64[1] = 30LL;
      v37 = v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v32, v36, &v37, v25);
      v27[0] = (*(_DWORD *)a1 & 0x8000) == 0;
      v26.m128i_i64[0] = (__int64)L"IsProcessorModeStateFullyKnown";
      v26.m128i_i64[1] = 30LL;
      v37 = v26;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v32, v36, &v37, v27);
      v37 = 0LL;
      v21 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              v27,
              (__int64)&v37);
      v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v32,
              *v21);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B5,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)v22);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v32);
      v12 = v25[0];
    }
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v31,
      v18,
      v19,
      v20);
  }
  if ( v12 )
  {
    EnterpriseData = Microsoft::Diagnostics::LifetimeManager::GetEnterpriseData(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v16,
                       v9,
                       v10);
    if ( !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(EnterpriseData)
      && (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_UniversalTelemetryClient_Context,
        &Service_ProcessorMode_InvalidConfiguration,
        v24,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&v37);
    }
  }
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v28);
}
