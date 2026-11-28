/*
 * XREFs of _lambda_d6e5060fc205f5e7840b5067fca725e9_::operator() @ 0x18021B14C
 * Callers:
 *     wil::details::lambda_call__lambda_d6e5060fc205f5e7840b5067fca725e9___::_lambda_call__lambda_d6e5060fc205f5e7840b5067fca725e9___ @ 0x18017438C (wil--details--lambda_call__lambda_d6e5060fc205f5e7840b5067fca725e9___--_lambda_call__lambda_d6e5.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18021F0C8 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180023520 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d6e5060fc205f5e7840b5067fca725e9_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  const char *v4; // r9
  _QWORD *v5; // rdx
  _BYTE *v6; // rdi
  int *v7; // rax
  int v8; // eax
  __m128i v9; // [rsp+40h] [rbp-528h] BYREF
  __m128i v10; // [rsp+50h] [rbp-518h] BYREF
  _BYTE v11[80]; // [rsp+60h] [rbp-508h] BYREF
  _QWORD v12[7]; // [rsp+B0h] [rbp-4B8h] BYREF
  _QWORD *v13; // [rsp+E8h] [rbp-480h]
  _BYTE v14[1056]; // [rsp+F0h] [rbp-478h] BYREF
  _OWORD v15[4]; // [rsp+510h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v12[0] = off_180339E80;
  v13 = v12;
  v11[64] = 0;
  v2 = *(_QWORD **)a1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v10.m128i_i64[0] = (__int64)v2;
  v10.m128i_i64[1] = v3;
  v9 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v10.m128i_i8,
      (__int128 *)v9.m128i_i8,
      (__int64)v12,
      (__int64)v11);
    if ( v13 )
    {
      v5 = v12;
      LOBYTE(v5) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v5);
    }
    v6 = *(_BYTE **)(a1 + 8);
    if ( *v6 )
    {
      v10.m128i_i64[0] = (__int64)L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      v10.m128i_i64[1] = 47LL;
      v9 = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v14,
        (__int64)&v9,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v10.m128i_i32[0] = (unsigned __int8)*v6;
      v9.m128i_i64[0] = (__int64)L"FailureSite";
      v9.m128i_i64[1] = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v14,
        (__int64)v15,
        &v9,
        v10.m128i_i8);
      v9.m128i_i64[0] = (__int64)L"FailedToVerifyTrustFiles";
      v9.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v14, v15, &v9, *(char ***)(a1 + 16));
      v9.m128i_i64[0] = (__int64)L"FailedToCopyFiles";
      v9.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v14, v15, &v9, *(char ***)(a1 + 24));
      v9.m128i_i64[0] = (__int64)L"NumSucceededFiles";
      v9.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v14,
        (__int64)v15,
        &v9,
        *(char **)(a1 + 32));
      v9.m128i_i64[0] = (__int64)L"NumFailedFiles";
      v9.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v14,
        (__int64)v15,
        &v9,
        *(char **)(a1 + 40));
      v9.m128i_i64[0] = (__int64)L"HRESULT";
      v9.m128i_i64[1] = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v14, v15, &v9, *(char **)(a1 + 48));
      v9 = 0LL;
      v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v10,
             (__int64)&v9);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)v14,
             *v7);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE66,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v14);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE69,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v4);
  }
}
