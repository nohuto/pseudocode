/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18010CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18010D0A4 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4)
{
  int started; // eax
  const char *v7; // r9
  unsigned int v8; // ebx
  int *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int *v13; // rax
  int v14; // eax
  __int64 result; // rax
  __m128i v16; // [rsp+40h] [rbp-4F8h] BYREF
  char v17[16]; // [rsp+50h] [rbp-4E8h] BYREF
  __m128i v18; // [rsp+60h] [rbp-4D8h] BYREF
  __int64 (__fastcall ***v19[141])(); // [rsp+70h] [rbp-4C8h] BYREF
  _OWORD v20[3]; // [rsp+4D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v8 = started;
    *(_DWORD *)v17 = started;
    if ( started >= 0 )
    {
      v18.m128i_i64[0] = (__int64)L"MiniSlot_MiniSlotStarted_0";
      v18.m128i_i64[1] = 26LL;
      v16 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v19,
        (__int64)&v16,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v18.m128i_i64[0] = (__int64)L"ScenarioId";
      v18.m128i_i64[1] = 10LL;
      v16 = v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v16, (char *)this + 8);
      v18.m128i_i64[0] = *((_QWORD *)this + 3);
      v16.m128i_i64[0] = (__int64)L"Hash";
      v16.m128i_i64[1] = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, (__int64)v20, &v16, &v18);
      v16 = 0LL;
      v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v17,
             (__int64)&v16);
      v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
              *v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v19);
      return v8;
    }
    v11 = (unsigned int)(started + 2147024726);
    if ( (unsigned int)v11 > 0x3E || (v12 = 0x4000000000002001LL, !_bittest64(&v12, v11)) )
    {
      if ( v8 != -2147024891 )
      {
        v16.m128i_i64[0] = (__int64)L"MiniSlot_FailedToStartMiniSlot_0";
        v16.m128i_i64[1] = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v19,
          (__int64)&v16,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v16.m128i_i64[0] = (__int64)L"ScenarioId";
        v16.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v19, v20, &v16, (char *)this + 8);
        v16.m128i_i64[0] = (__int64)L"ErrorCode";
        v16.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, v20, &v16, v17);
        v16.m128i_i64[0] = (__int64)L"Hash";
        v16.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v19, (__int64)v20, &v16, a4);
        v16 = 0LL;
        v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v18,
                (__int64)&v16);
        v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
                *v13);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v19);
        return *(unsigned int *)v17;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v7);
  }
  return result;
}
