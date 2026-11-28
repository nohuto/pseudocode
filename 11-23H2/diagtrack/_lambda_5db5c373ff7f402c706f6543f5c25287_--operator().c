/*
 * XREFs of _lambda_5db5c373ff7f402c706f6543f5c25287_::operator() @ 0x18022E534
 * Callers:
 *     wil::details::lambda_call__lambda_5db5c373ff7f402c706f6543f5c25287___::_lambda_call__lambda_5db5c373ff7f402c706f6543f5c25287___ @ 0x18022E508 (wil--details--lambda_call__lambda_5db5c373ff7f402c706f6543f5c25287___--_lambda_call__lambda_5db5.c)
 *     ?ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022F49C (-ExpandRegistryToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800733F0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_5db5c373ff7f402c706f6543f5c25287_::operator()(__int64 a1)
{
  Microsoft::Diagnostics::ScenarioInst *v2; // rbx
  char *Id; // rax
  int *v4; // rax
  int v5; // eax
  __m128i v6; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v7[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v8[141])(); // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v9[3]; // [rsp+4B8h] [rbp+3B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v6.m128i_i64[0] = (__int64)L"UnableToExpandIdentityString_RegStringParsineError_0";
  v6.m128i_i64[1] = 52LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v8,
    (__int64)&v6,
    0x1000000LL,
    0x400000000000LL,
    0,
    0);
  v2 = *(Microsoft::Diagnostics::ScenarioInst **)a1;
  Id = (char *)Microsoft::Diagnostics::ScenarioInst::GetId(*(Microsoft::Diagnostics::ScenarioInst **)a1);
  v6.m128i_i64[0] = (__int64)L"ScenarioId";
  v6.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v6, Id);
  v6.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v6.m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v8, v9, &v6, (char *)v2 + 12);
  v6.m128i_i64[0] = (__int64)L"RegString";
  v6.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
    (int)v8,
    (__int64)v9,
    &v6,
    *(__m128i **)(a1 + 8));
  v6 = 0LL;
  v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v7,
         (__int64)&v6);
  v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v8,
         *v4);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      (const char *)(unsigned int)v5);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v8);
}
