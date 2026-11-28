/*
 * XREFs of ?CleanEscalationDirectories@EscalationEngine@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BE358
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180232B10 (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800BE4FC (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015FC5C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::EscalationEngine::CleanEscalationDirectories(__m128i *a1)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int16 *v4; // rax
  const char *v5; // r9
  wchar_t *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  __m128i v12; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[72]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD Src[4]; // [rsp+88h] [rbp-78h] BYREF
  int v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h]
  _QWORD v18[5]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v19[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v20; // [rsp+118h] [rbp+18h]

  std::wstring::wstring(Src, &LocaleName);
  v16 = 0x200000;
  v17 = 0LL;
  v4 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"DiagTrack", v2, v3);
  v6 = L"Agent_";
  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
    v6 = L"_";
  Microsoft::Diagnostics::WideStringStream::operator<<(v4, v6, (__int64)L"_", v5);
  if ( a1->m128i_i64[1] )
  {
    v12 = *a1;
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v12, v7, v8);
  }
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"*", v7, v8);
  Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v18);
  v19[0] = &std::_Func_impl_no_alloc<_lambda_9cd55a26ada525b625b15e90e814eb20_,bool,AutoFindFile const &>::`vftable';
  v20 = v19;
  v14[64] = 0;
  v9 = Src;
  if ( Src[3] >= 8uLL )
    v9 = (_QWORD *)Src[0];
  v13[0] = v9;
  v13[1] = Src[2];
  v10 = v18;
  if ( v18[3] >= 8uLL )
    v10 = (_QWORD *)v18[0];
  v12.m128i_i64[0] = (__int64)v10;
  v12.m128i_i64[1] = v18[2];
  ((void (__fastcall *)(__m128i *, _QWORD *, _QWORD *, _BYTE *))Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern)(
    &v12,
    v13,
    v19,
    v14);
  if ( v20 )
  {
    v11 = v19;
    LOBYTE(v11) = v20 != v19;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v11);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
