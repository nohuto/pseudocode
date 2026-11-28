/*
 * XREFs of ?ResetState@LifetimeManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801A9930
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180077424 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18010AB1C (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801795B0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LifetimeManager::ResetState(Microsoft::Diagnostics::LifetimeManager *this)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  int v3; // eax
  int v4; // eax
  int *v5; // rax
  int v6; // eax
  __m128i v7; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v8; // [rsp+50h] [rbp-B0h] BYREF
  int v9; // [rsp+60h] [rbp-A0h] BYREF
  char v10[12]; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 (__fastcall ***v11[141])(); // [rsp+70h] [rbp-90h] BYREF
  _OWORD v12[3]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  v8 = *(__m128i *)&off_18037D6C0;
  v7 = *(__m128i *)&off_1803737C8;
  v1 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)this, &v7, &v8);
  v2 = retaddr;
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8DF,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v1);
  v7 = *(__m128i *)&off_18037D4D0;
  v8 = *(__m128i *)&off_1803737C8;
  v3 = Microsoft::Diagnostics::Utils::Registry::DeleteValue((__int64)v2, &v8, &v7);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8E3,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  v7 = *(__m128i *)&off_18037D800;
  *(_DWORD *)v10 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  v7 = *(__m128i *)&off_18037D7F0;
  v9 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  v7 = *(__m128i *)&off_18037D7D0;
  v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v7);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8EA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v4);
  v8.m128i_i64[0] = (__int64)L"LifetimeManager_ResetState_0";
  v8.m128i_i64[1] = 28LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v11,
    (__int64)&v7,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0);
  v8.m128i_i64[0] = (__int64)L"DeleteSettingsResult";
  v8.m128i_i64[1] = 20LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, v12, &v7, v10);
  v8.m128i_i64[0] = (__int64)L"DeleteScenariosResult";
  v8.m128i_i64[1] = 21LL;
  v7 = v8;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v11, v12, &v7, (char *)&v9);
  v7 = 0LL;
  v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v9,
         (__int64)&v7);
  v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
         *v5);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8F4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v11);
}
