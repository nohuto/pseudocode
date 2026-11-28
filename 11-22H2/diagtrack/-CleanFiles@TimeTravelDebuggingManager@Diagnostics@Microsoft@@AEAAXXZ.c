/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026D944
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026D8A4 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026DE34 (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18003BB70 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18003FC6C (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x180084ABC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B940 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18026DF38 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::CleanFiles(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *GuidString; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int128 *v22; // rdx
  __int64 v23; // rax
  int v24; // eax
  __m128i *v25; // rax
  const WCHAR *v26; // rcx
  const char *v27; // r9
  __m128i v28; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v29; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v31[16]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD lpFileName[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v34; // [rsp+88h] [rbp-80h]
  __int128 v35; // [rsp+98h] [rbp-70h] BYREF
  __m128i v36; // [rsp+A8h] [rbp-60h]
  int v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  __int128 Src; // [rsp+C8h] [rbp-40h] BYREF
  __m128i si128; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  _QWORD v43[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v44; // [rsp+118h] [rbp+10h] BYREF
  __m128i v45; // [rsp+128h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v31,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  std::wstring::wstring(&Src, &LocaleName);
  v41 = 0x200000;
  v42 = 0LL;
  v28 = *(__m128i *)&off_180382F20;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v2, v3);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"\\", v4, v5);
  v28 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v28, v7, v8);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v43, (__int64)this + 24, 0);
  v28 = *(__m128i *)std::wstring::operator std::wstring_view(v9, &v30);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v28, v10, v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  *(_OWORD *)&lpFileName[1] = Src;
  v34 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)&lpFileName[1], 1, 0LL);
  std::wstring::wstring(&v35, &LocaleName);
  v37 = 0x200000;
  v38 = 0LL;
  v28 = *(__m128i *)&off_180382F20;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v35, &v28, v12, v13);
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&v35, L"\\", v14, v15);
  v28 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v28, v17, v18);
  GuidString = (_QWORD *)Microsoft::Diagnostics::Utils::String::GenerateGuidString((__int64)v43, 1);
  v28 = *(__m128i *)std::wstring::operator std::wstring_view(GuidString, &v30);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v35, &v28, v20, v21);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  v44 = v35;
  v45 = v36;
  v36 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v35) = 0;
  v22 = &v44;
  if ( _mm_srli_si128(v45, 8).m128i_u64[0] >= 8 )
    v22 = (__int128 *)v44;
  v28.m128i_i64[0] = (__int64)v22;
  v23 = -1LL;
  do
    ++v23;
  while ( *((_WORD *)v22 + v23) );
  v28.m128i_i64[1] = v23;
  v29 = 0LL;
  v24 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v28, 0, (__int64)&v29);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)v24);
  v28.m128i_i64[0] = (__int64)L"*.*";
  v28.m128i_i64[1] = 3LL;
  v25 = (__m128i *)std::wstring::operator std::wstring_view(&v44, &v32);
  v29 = v28;
  v28 = *v25;
  v30 = *(_OWORD *)std::wstring::operator std::wstring_view(&lpFileName[1], v43);
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(&v30, &v28, &v29);
  v26 = (const WCHAR *)&lpFileName[1];
  if ( v34.m128i_i64[1] >= 8uLL )
    v26 = (const WCHAR *)lpFileName[1];
  if ( !DeleteFileW(v26) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v27);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v44);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&lpFileName[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v31);
}
