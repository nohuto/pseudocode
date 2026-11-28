/*
 * XREFs of ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18014B680
 * Callers:
 *     <none>
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18014BA80 (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::AotSlot *this)
{
  int *v2; // rax
  int v3; // eax
  unsigned __int64 TraceUtcRuntimeFiletime; // rbx
  _QWORD v6[2]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v7; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v8; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v9[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[1056]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v11[4]; // [rsp+4A0h] [rbp+3A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+3F8h]

  if ( *((_BYTE *)this + 904) )
  {
    v6[0] = L"AotSlot_ExpireSoonTriggered_0";
    v6[1] = 29LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v10,
      (__int64)v6,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v8.m128i_i64[0] = (__int64)L"ScenarioId";
    v8.m128i_i64[1] = 10LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v10, v11, &v8, (char *)this + 8);
    v6[0] = *((_QWORD *)this + 3);
    v7.m128i_i64[0] = (__int64)L"Hash";
    v7.m128i_i64[1] = 4LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v10,
      (__int64)v11,
      &v7,
      (char *)v6);
    v7 = 0LL;
    v2 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           v9,
           (__int64)&v7);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v10,
           *v2);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v10);
    return 1;
  }
  else
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    return TraceUtcRuntimeFiletime > 10000000
                                   * (unsigned __int64)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528);
  }
}
