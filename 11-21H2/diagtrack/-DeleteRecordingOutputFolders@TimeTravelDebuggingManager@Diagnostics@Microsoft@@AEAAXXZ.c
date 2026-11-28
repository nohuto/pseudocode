/*
 * XREFs of ?DeleteRecordingOutputFolders@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180258FE0
 * Callers:
 *     ??$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1?DeleteRecordingOutputFolders@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXAEAVTimeTravelDebuggingManager@23@@Z @ 0x180258754 (--$MethodToTpCallbackAdapterInternal@VTimeTravelDebuggingManager@Diagnostics@Microsoft@@$1-Delet.c)
 * Callees:
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18002116C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  __int64 v3; // r8
  const char *v4; // r9
  _QWORD *v5; // rax
  LPWSTR *v6; // rax
  _QWORD *v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD Src[4]; // [rsp+88h] [rbp-78h] BYREF
  int v12; // [rsp+A8h] [rbp-58h]
  __int64 v13; // [rsp+B0h] [rbp-50h]
  LPWSTR v14[5]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v15[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v16; // [rsp+118h] [rbp+18h]

  std::wstring::wstring(Src, &LocaleName);
  v12 = 0x200000;
  v13 = 0LL;
  v8 = *(__m128i *)&Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::k_timeTravelDebuggingToDeletePrefix;
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v8, v1, v2);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"*", v3, v4);
  std::wstring::wstring(v14, (__m128i *)&off_180342D40);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v14, 1, 0LL);
  v15[0] = off_18033ABF8;
  v16 = v15;
  v10[64] = 0;
  v5 = Src;
  if ( Src[3] >= 8uLL )
    v5 = (_QWORD *)Src[0];
  *(_QWORD *)&v9 = v5;
  *((_QWORD *)&v9 + 1) = Src[2];
  v6 = v14;
  if ( v14[3] >= (LPWSTR)8 )
    v6 = (LPWSTR *)v14[0];
  v8.m128i_i64[0] = (__int64)v6;
  v8.m128i_i64[1] = (__int64)v14[2];
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(
    (__int128 *)v8.m128i_i8,
    &v9,
    (__int64)v15,
    (__int64)v10);
  if ( v16 )
  {
    v7 = v15;
    LOBYTE(v7) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v7);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
