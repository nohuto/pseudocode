/*
 * XREFs of _lambda_631c538ed0699d727b94aacdea9ff1fb_::operator() @ 0x180224F08
 * Callers:
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150784 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     wil::details::lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___::_lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___ @ 0x1802247C4 (wil--details--lambda_call__lambda_631c538ed0699d727b94aacdea9ff1fb___--_lambda_call__lambda_631c.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800835D0 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_631c538ed0699d727b94aacdea9ff1fb_::operator()(__int64 a1)
{
  const char *v2; // r9
  _QWORD *v3; // rdx
  _BYTE *v4; // rdi
  int *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-578h] BYREF
  __m128i v8; // [rsp+50h] [rbp-568h] BYREF
  __int64 v9; // [rsp+60h] [rbp-558h] BYREF
  _BYTE v10[80]; // [rsp+70h] [rbp-548h] BYREF
  _QWORD v11[7]; // [rsp+C0h] [rbp-4F8h] BYREF
  _QWORD *v12; // [rsp+F8h] [rbp-4C0h]
  int v13[282]; // [rsp+100h] [rbp-4B8h] BYREF
  __int128 v14[3]; // [rsp+568h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5B8h] [rbp+0h]

  v11[0] = off_180376D48;
  v12 = v11;
  v10[64] = 0;
  v7 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_xmlWildcard;
  v8 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD **)a1, &v9);
  try
  {
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(
      (__int128 *)v8.m128i_i8,
      (__int128 *)v7.m128i_i8,
      (__int64)v11,
      (__int64)v10);
    if ( v12 )
    {
      v3 = v11;
      LOBYTE(v3) = v12 != v11;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v12 + 32LL))(v12, v3);
    }
    v4 = *(_BYTE **)(a1 + 8);
    if ( *v4 )
    {
      v8.m128i_i64[0] = (__int64)L"ScenarioManager_SoftLandingUpdateCampaignFailed";
      v8.m128i_i64[1] = 47LL;
      v7 = v8;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v13,
        (__int64)&v7,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v8.m128i_i32[0] = (unsigned __int8)*v4;
      v7.m128i_i64[0] = (__int64)L"FailureSite";
      v7.m128i_i64[1] = 11LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v13,
        (__int64)v14,
        &v7,
        v8.m128i_i8);
      v7.m128i_i64[0] = (__int64)L"FailedToVerifyTrustFiles";
      v7.m128i_i64[1] = 24LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v13, v14, &v7, *(void ***)(a1 + 16));
      v7.m128i_i64[0] = (__int64)L"FailedToCopyFiles";
      v7.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v13, v14, &v7, *(void ***)(a1 + 24));
      v7.m128i_i64[0] = (__int64)L"NumSucceededFiles";
      v7.m128i_i64[1] = 17LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v13,
        (__int64)v14,
        &v7,
        *(char **)(a1 + 32));
      v7.m128i_i64[0] = (__int64)L"NumFailedFiles";
      v7.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v13,
        (__int64)v14,
        &v7,
        *(char **)(a1 + 40));
      v7.m128i_i64[0] = (__int64)L"HRESULT";
      v7.m128i_i64[1] = 7LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v13, v14, &v7, *(char **)(a1 + 48));
      v7 = 0LL;
      v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v8,
             (__int64)&v7);
      v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v13,
             *v5);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xEA4,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v13);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xEA7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v2);
  }
}
