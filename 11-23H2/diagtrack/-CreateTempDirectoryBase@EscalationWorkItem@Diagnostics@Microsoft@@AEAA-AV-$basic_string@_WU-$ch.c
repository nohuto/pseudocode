/*
 * XREFs of ?CreateTempDirectoryBase@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081598
 * Callers:
 *     ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180158520 (-CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002D9E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800817A4 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015FC5C (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectoryBase(__int64 a1, _OWORD *a2)
{
  __int64 *UtcTemporaryPath; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rax
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rcx
  __int64 v13; // r8
  const char *v14; // r9
  wchar_t *v15; // rdx
  __int16 *v16; // rbx
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-61h] BYREF
  __m128i v25; // [rsp+40h] [rbp-49h] BYREF
  _OWORD *v26; // [rsp+50h] [rbp-39h]
  _BYTE v27[16]; // [rsp+58h] [rbp-31h] BYREF
  __int128 Src; // [rsp+68h] [rbp-21h] BYREF
  __m128i si128; // [rsp+78h] [rbp-11h]
  int v30; // [rsp+88h] [rbp-1h]
  __int64 v31; // [rsp+90h] [rbp+7h]
  _BYTE v32[32]; // [rsp+98h] [rbp+Fh] BYREF

  v26 = a2;
  std::wstring::wstring(&Src, &LocaleName);
  v30 = 0x200000;
  v31 = 0LL;
  LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = 1;
  *(DWORD *)((char *)&SystemTimeAsFileTime.dwLowDateTime + 2) = 0x10000;
  HIWORD(SystemTimeAsFileTime.dwHighDateTime) = 32;
  UtcTemporaryPath = (__int64 *)Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v32);
  v7 = (__int64)UtcTemporaryPath;
  if ( (unsigned __int64)UtcTemporaryPath[3] >= 8 )
    v7 = *UtcTemporaryPath;
  v8 = UtcTemporaryPath[2];
  v25.m128i_i64[0] = v7;
  v25.m128i_i64[1] = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v25, v5, v6);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagTrack", v10, v11);
  v15 = L"Agent_";
  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
    v15 = L"_";
  v16 = Microsoft::Diagnostics::WideStringStream::operator<<(v12, v15, v13, v14);
  v25 = *(__m128i *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 112LL))(
                      *(_QWORD *)(a1 + 8),
                      v27);
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, &v25, v17, v18);
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v19, L"_", v20, v21);
  v22[16] = SystemTimeAsFileTime.dwHighDateTime;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)&SystemTimeAsFileTime);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
