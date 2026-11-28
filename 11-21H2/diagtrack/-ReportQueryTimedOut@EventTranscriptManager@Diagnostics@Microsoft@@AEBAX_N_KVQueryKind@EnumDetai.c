/*
 * XREFs of ?ReportQueryTimedOut@EventTranscriptManager@Diagnostics@Microsoft@@AEBAX_N_KVQueryKind@EnumDetails@23@0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K0@Z @ 0x1802BF850
 * Callers:
 *     ??1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B6550 (--1QueryTimeoutTracker@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void Microsoft::Diagnostics::EventTranscriptManager::ReportQueryTimedOut(
        _DWORD a1,
        char a2,
        __int64 a3,
        __int16 a4,
        char a5,
        __int64 a6,
        ...)
{
  __int64 v7; // rdi
  int *v8; // rax
  int v9; // eax
  __m128i v10; // [rsp+40h] [rbp-C0h] BYREF
  char v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[1056]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v14[4]; // [rsp+480h] [rbp+380h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]
  __int64 v16; // [rsp+510h] [rbp+410h] BYREF
  va_list va; // [rsp+510h] [rbp+410h]
  va_list va1; // [rsp+518h] [rbp+418h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v16 = va_arg(va1, _QWORD);
  v11[0] = a2;
  v12 = a3;
  v7 = a6;
  v10.m128i_i64[0] = (__int64)L"EventTranscriptQueryTimedOut_0";
  v10.m128i_i64[1] = 30LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v13,
    (__int64)&v10,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v10.m128i_i64[0] = (__int64)L"Succeeded";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, v11);
  v10.m128i_i64[0] = (__int64)L"ElapsedMillis";
  v10.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v13,
    (__int64)v14,
    &v10,
    (char *)&v12);
  *(_WORD *)v11 = a4;
  v10.m128i_i64[0] = (__int64)L"QueryKind";
  v10.m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v13, v14, &v10, v11);
  v10.m128i_i64[0] = (__int64)L"HadSid";
  v10.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, &a5);
  v12 = *(_QWORD *)(v7 + 8);
  v10.m128i_i64[0] = (__int64)L"SearchCriteriaLength";
  v10.m128i_i64[1] = 20LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
    (__int64)v13,
    (__int64)v14,
    &v10,
    (char *)&v12);
  v10.m128i_i64[0] = (__int64)L"NumTags";
  v10.m128i_i64[1] = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v13, (__int64)v14, &v10, va);
  v10.m128i_i64[0] = (__int64)L"CoreDataOnly";
  v10.m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v13, v14, &v10, va1);
  v10 = 0LL;
  v8 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v11,
         (__int64)&v10);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::IAsimovEvent *)v13,
         *v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xCD2,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v13);
}
