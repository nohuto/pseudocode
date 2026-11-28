/*
 * XREFs of ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258C70
 * Callers:
 *     ?ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258BC8 (-ActionTimerExpired@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802591BC (-FreeSlot@TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1800B1E14 (-GenerateGuidString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800B73F0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802592C8 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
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
  __int64 *v9; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  __int128 *v24; // rdx
  __int64 v25; // rax
  int Directory; // eax
  __int128 *v27; // rax
  _QWORD *v28; // rax
  const WCHAR *v29; // rcx
  const char *v30; // r9
  __m128i v31; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v32; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v34; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD lpFileName[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+98h] [rbp-70h] BYREF
  __m128i v38; // [rsp+A8h] [rbp-60h]
  int v39; // [rsp+B8h] [rbp-50h]
  __int64 v40; // [rsp+C0h] [rbp-48h]
  __int128 Src; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int128 v45; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v46; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v33,
    (Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  std::wstring::wstring(&Src, &LocaleName);
  v43 = 0x200000;
  v44 = 0LL;
  v31 = *(__m128i *)&off_180342D40;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v2, v3);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L"\\", v4, v5);
  v31 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingFolderPrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v31, v7, v8);
  v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v34.m128i_i64, (__int64)this + 24, 0);
  v12 = v9[2];
  if ( (unsigned __int64)v9[3] >= 8 )
    v9 = (__int64 *)*v9;
  v32.m128i_i64[0] = (__int64)v9;
  v32.m128i_i64[1] = v12;
  v31 = v32;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v31, v10, v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v34);
  *(_OWORD *)&lpFileName[1] = Src;
  v36 = v42;
  *(_QWORD *)&v42 = 0LL;
  *((_QWORD *)&v42 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)&lpFileName[1], 1, 0LL);
  std::wstring::wstring(&v37, &LocaleName);
  v39 = 0x200000;
  v40 = 0LL;
  v31 = *(__m128i *)&off_180342D40;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v37, &v31, v13, v14);
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&v37, L"\\", v15, v16);
  v31 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString(v17, &v31, v18, v19);
  v20 = Microsoft::Diagnostics::Utils::String::GenerateGuidString(&v34, 1);
  v23 = v20[2];
  if ( v20[3] >= 8uLL )
    v20 = (_QWORD *)*v20;
  v32.m128i_i64[0] = (__int64)v20;
  v32.m128i_i64[1] = v23;
  v31 = v32;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&v37, &v31, v21, v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v34);
  v45 = v37;
  v46 = v38;
  v38.m128i_i64[0] = 0LL;
  v38.m128i_i64[1] = 7LL;
  LOWORD(v37) = 0;
  v24 = &v45;
  if ( _mm_srli_si128(v46, 8).m128i_u64[0] >= 8 )
    v24 = (__int128 *)v45;
  v32.m128i_i64[0] = (__int64)v24;
  v25 = -1LL;
  do
    ++v25;
  while ( *((_WORD *)v24 + v25) );
  v32.m128i_i64[1] = v25;
  v31 = 0LL;
  v34 = v32;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v34, 0, (__int64)&v31);
  if ( Directory < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)Directory);
  v32.m128i_i64[0] = (__int64)L"*.*";
  v32.m128i_i64[1] = 3LL;
  v27 = &v45;
  if ( v46.m128i_i64[1] >= 8uLL )
    v27 = (__int128 *)v45;
  v34.m128i_i64[0] = (__int64)v27;
  v34.m128i_i64[1] = v46.m128i_i64[0];
  v28 = &lpFileName[1];
  if ( *((_QWORD *)&v36 + 1) >= 8uLL )
    v28 = (_QWORD *)lpFileName[1];
  v31.m128i_i64[0] = (__int64)v28;
  v31.m128i_i64[1] = v36;
  Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(&v31, &v34, &v32);
  v29 = (const WCHAR *)&lpFileName[1];
  if ( *((_QWORD *)&v36 + 1) >= 8uLL )
    v29 = (const WCHAR *)lpFileName[1];
  if ( !DeleteFileW(v29) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x91,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v30);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v45);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v37);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&lpFileName[1]);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
}
