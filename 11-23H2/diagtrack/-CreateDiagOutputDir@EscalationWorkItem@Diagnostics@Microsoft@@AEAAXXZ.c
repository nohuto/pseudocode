/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180080EE8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800BB468 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180080E70 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800810CC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800817A4 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  __int64 *WindowsTemporaryPath; // rax
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rax
  __int16 *appended; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const WCHAR *v9; // rcx
  DWORD LastError; // eax
  void **v11; // rax
  __m128i v12; // [rsp+20h] [rbp-59h] BYREF
  void *v13[2]; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h]
  unsigned __int64 v15; // [rsp+48h] [rbp-31h]
  LPCWSTR lpPathName[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v17; // [rsp+60h] [rbp-19h]
  __int128 Src; // [rsp+70h] [rbp-9h] BYREF
  __m128i si128; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  _OWORD v22[2]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring(&Src, &LocaleName);
  v20 = 0x200000;
  v21 = 0LL;
  WindowsTemporaryPath = (__int64 *)Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath((__int64)v22);
  v4 = (__int64)WindowsTemporaryPath;
  if ( (unsigned __int64)WindowsTemporaryPath[3] >= 8 )
    v4 = *WindowsTemporaryPath;
  v5 = WindowsTemporaryPath[2];
  v12.m128i_i64[0] = v4;
  v12.m128i_i64[1] = v5;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v12, v2, v3);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"DiagOutputDir", v7, v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  *(_OWORD *)lpPathName = Src;
  v17 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v9 = (const WCHAR *)lpPathName;
  if ( v17.m128i_i64[1] >= 8uLL )
    v9 = lpPathName[0];
  if ( !CreateDirectoryW(v9, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x47A,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError,
          v12.m128i_u32[0]);
    }
  }
  v13[0] = 0LL;
  v14 = 0LL;
  v15 = 7LL;
  std::wstring::assign(v13, L"%DiagtrackStorageRoot%\\Temp", 0x1BuLL);
  v12.m128i_i64[0] = (__int64)L"DiagOutputDir";
  v12.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v13, (__int64)&v12);
  v11 = v13;
  if ( v15 >= 8 )
    v11 = (void **)v13[0];
  v12.m128i_i64[0] = (__int64)v11;
  v12.m128i_i64[1] = v14;
  v22[0] = *(_OWORD *)&off_180370DE0;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v12, 0LL, v22);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpPathName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
}
