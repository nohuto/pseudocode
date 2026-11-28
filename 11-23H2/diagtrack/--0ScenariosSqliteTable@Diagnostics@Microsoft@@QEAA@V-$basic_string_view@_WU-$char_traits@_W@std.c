/*
 * XREFs of ??0ScenariosSqliteTable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802391A0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z @ 0x180015590 (--$_Get_size_of_n@$0DA@@std@@YA_K_K@Z.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801467D0 (--0TpSerialWork@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18023ABDC (-Initialize@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x18023BD6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::ScenariosSqliteTable *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ScenariosSqliteTable(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        char a3)
{
  Microsoft::Diagnostics::ScenariosSqliteTable *v4; // rsi
  size_t size_of; // rax
  _QWORD *v6; // rax
  bool IsTestHookEnabled; // bl
  __int64 v8; // r8
  bool v9; // zf
  bool v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  Microsoft::Diagnostics::LifetimeManager *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  wil *v20; // rcx
  int v22; // eax
  Microsoft::Diagnostics::ScenariosSqliteTable *v23; // rbx
  int *v24; // rax
  int v25; // eax
  __int64 v26; // [rsp+0h] [rbp-558h] BYREF
  bool v27; // [rsp+40h] [rbp-518h] BYREF
  __m128i v28; // [rsp+50h] [rbp-508h] BYREF
  __int128 v29; // [rsp+60h] [rbp-4F8h] BYREF
  Microsoft::Diagnostics::ScenariosSqliteTable *v30; // [rsp+70h] [rbp-4E8h]
  __int128 v31; // [rsp+80h] [rbp-4D8h] BYREF
  __int64 (__fastcall ***v32[141])(); // [rsp+90h] [rbp-4C8h] BYREF
  __int128 v33[3]; // [rsp+4F8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v4 = this;
  v30 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenariosSqliteTable::`vftable';
  std::wstring::wstring((_QWORD *)this + 1, *(const void **)a2, *(_QWORD *)(a2 + 8));
  *((_QWORD *)v4 + 5) = 0LL;
  *((_DWORD *)v4 + 12) = 0;
  *((_QWORD *)v4 + 7) = 0LL;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)v4 + 9) = 0LL;
  Microsoft::Diagnostics::TpSerialWork::TpSerialWork((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 80));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)v4 + 200));
  *((_QWORD *)v4 + 35) = 0LL;
  *((_QWORD *)v4 + 36) = 0LL;
  size_of = std::_Get_size_of_n<48>(1uLL);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)v4 + 35) = v6;
  *((_QWORD *)v4 + 37) = 0LL;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)v4 + 1, 1, 0LL);
  v28 = *(__m128i *)&off_18037F5B0;
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v28.m128i_i8);
  v27 = 0;
  v28 = *(__m128i *)&off_18037F5C0;
  v29 = *(_OWORD *)&off_18037F5A0;
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(-2147483646LL, &v29, (__int128 *)v28.m128i_i8, &v27);
  v9 = !IsTestHookEnabled;
  v10 = v27;
  if ( !v9 || v27 || a3 )
  {
    LOBYTE(v8) = 2;
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v4, 0LL, v8);
    if ( v10 )
    {
      v28.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_RecoveringFromFailFast";
      v28.m128i_i64[1] = 48LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v32,
        (__int64)&v28,
        0x1000000LL,
        0x400000000000LL,
        1,
        0,
        0);
      v28 = *(__m128i *)&off_18037F5C0;
      v29 = *(_OWORD *)&off_18037F5A0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::DeleteValue(v11, &v29, &v28) < 0 )
      {
        if ( (unsigned int)dword_18044C298 > 2 )
        {
          v28.m128i_i64[0] = (__int64)"ScenariosSqliteTable";
          *(_QWORD *)&v29 = "SUCCEEDED(Utils::Registry::DeleteValue(HKEY_LOCAL_MACHINE, Registry::DiagTrack::k_diagTrackK"
                            "ey, Registry::DiagTrack::k_resetScenarioDbFromFailFast))";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v12,
            (int)&unk_1803E0486,
            v13,
            v14,
            (const wchar_t **)&v29,
            (const wchar_t **)&v28);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v16, v15, v17, v18);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v32);
    }
  }
  try
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::Initialize(v4, 0);
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v20);
    LODWORD(v29) = v22;
    if ( v22 >= 0 )
    {
      v23 = v30;
    }
    else
    {
      v28.m128i_i64[0] = (__int64)L"ScenariosSqliteEventStore_StorageCreationFailed";
      v28.m128i_i64[1] = 47LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v32,
        (__int64)&v28,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v28.m128i_i64[0] = (__int64)L"Path";
      v28.m128i_i64[1] = 4LL;
      v23 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v26 + 144,
        v33,
        &v28,
        (void **)v30 + 1);
      v28.m128i_i64[0] = (__int64)L"ErrorCode";
      v28.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v32, v33, &v28, (char *)&v29);
      v31 = 0LL;
      v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v28,
              (__int64)&v31);
      v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v32,
              *v24);
      if ( v25 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4B,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
          (const char *)(unsigned int)v25);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v32);
      v22 = v29;
    }
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(v23, (unsigned int)v22, 0LL);
    return v30;
  }
  return v4;
}
