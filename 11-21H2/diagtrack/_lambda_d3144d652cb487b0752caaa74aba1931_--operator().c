/*
 * XREFs of _lambda_d3144d652cb487b0752caaa74aba1931_::operator() @ 0x18025E0C0
 * Callers:
 *     wil::details::lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___::_lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___ @ 0x18025E018 (wil--details--lambda_call__lambda_d3144d652cb487b0752caaa74aba1931___--_lambda_call__lambda_d314.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180260168 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 * Callees:
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d3144d652cb487b0752caaa74aba1931_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int *v3; // rax
  int v4; // eax
  __m128i v5; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v6; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v7[1056]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v8[4]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+3C8h]

  v5.m128i_i64[0] = (__int64)L"AlternativeTraceNotPreempted_0";
  v5.m128i_i64[1] = 30LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v7,
    (__int64)&v6,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v5.m128i_i64[0] = (__int64)L"ScenarioId";
  v5.m128i_i64[1] = 10LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, v8, &v6, *(char **)a1);
  v5.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v5.m128i_i64[1] = 18LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, v8, &v6, *(char **)(a1 + 8));
  v2 = *(_QWORD *)(a1 + 16);
  v5.m128i_i64[0] = (__int64)L"TraceOwnedBy";
  v5.m128i_i64[1] = 12LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, v8, &v6, (char *)(v2 + 8));
  v5.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
  v5.m128i_i64[1] = 22LL;
  v6 = v5;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v7, v8, &v6, (char *)(v2 + 1360));
  v5.m128i_i64[0] = *(_QWORD *)(v2 + 24);
  v6.m128i_i64[0] = (__int64)L"TraceOwnedHash";
  v6.m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((__int64)v7, (__int64)v8, &v6, v5.m128i_i8);
  v6 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         &v5,
         (__int64)&v6);
  v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v7,
         *v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x23C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v7);
}
