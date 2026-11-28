/*
 * XREFs of ??0TriggerAggregator@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18029F3BC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A4CC8 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1802A8528 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180043D74 (-CreateOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_v.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FED30 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1801CE16C (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801D1320 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0?$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V?$allocator@UAggregateDataStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18029F24C (--0-$list@UAggregateDataStorageEntry@Diagnostics@Microsoft@@V-$allocator@UAggregateDataStorageEn.c)
 *     ??0?$unordered_map@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@5@V?$allocator@U?$pair@$$CB_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x18029F2B4 (--0-$unordered_map@_KUAggregateDataCacheEntry@Diagnostics@Microsoft@@U-$hash@_K@std@@U-$equal_to.c)
 *     ??0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ @ 0x18029F56C (--0TriggerAggregatorStats@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B4CB4 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::TriggerAggregator(__int64 a1, __m128i *a2)
{
  size_t size_of; // rax
  _QWORD *v5; // rax
  __int64 v6; // rax
  __m128i v8; // [rsp+40h] [rbp-29h] BYREF
  __m128i v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __m128i v11; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v12[32]; // [rsp+80h] [rbp+17h] BYREF

  v10 = a1;
  *(_BYTE *)a1 = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 8));
  std::list<Microsoft::Diagnostics::AggregateDataStorageEntry>::list<Microsoft::Diagnostics::AggregateDataStorageEntry>((_QWORD *)(a1 + 88));
  std::unordered_map<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry>::unordered_map<unsigned __int64,Microsoft::Diagnostics::AggregateDataCacheEntry>(a1 + 104);
  v9.m128i_i64[0] = a1 + 168;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *(_QWORD *)(a1 + 168) = v5;
  v8.m128i_i64[0] = (__int64)L"Agg_BasePeriod";
  v8.m128i_i64[1] = 14LL;
  v9.m128i_i32[0] = 60;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsConfig(
    a1 + 184,
    v9.m128i_i32,
    (__int128 *)v8.m128i_i8,
    1);
  v6 = std::wstring::wstring((__int64)v12, (void **)&Microsoft::Diagnostics::TriggerAggregator::k_timerNamePrefix);
  v8 = *a2;
  Microsoft::Diagnostics::operator+((_QWORD *)(a1 + 408), v6, &v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  v8 = *(__m128i *)&off_180383740;
  v9 = *(__m128i *)&off_180383740;
  v11 = *(__m128i *)&off_180383760;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    a1 + 440,
    (int *)L"2",
    &v11,
    &v9,
    &v8,
    1,
    1);
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)(a1 + 664));
  std::set<unsigned __int64>::set<unsigned __int64>((_QWORD *)(a1 + 680));
  Microsoft::Diagnostics::TriggerAggregatorStats::TriggerAggregatorStats((Microsoft::Diagnostics::TriggerAggregatorStats *)(a1 + 696));
  *(_QWORD *)(a1 + 848) = 0LL;
  *(_QWORD *)(a1 + 856) = 0LL;
  Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager((Microsoft::Diagnostics::DifferentialPrivacyManager *)(a1 + 864));
  return a1;
}
