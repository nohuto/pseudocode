/*
 * XREFs of ?CreateDiagOutputDir@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800200B8
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18001D3A0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002028C (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180021290 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::EscalationWorkItem *this)
{
  const wchar_t *WindowsTemporaryPath; // rax
  __int64 v2; // rcx
  void *appended; // rax
  const WCHAR *v4; // rcx
  const wchar_t *v5; // rax
  DWORD LastError; // eax
  const wchar_t *v7; // [rsp+20h] [rbp-59h] BYREF
  __int64 v8; // [rsp+28h] [rbp-51h]
  __int128 Src; // [rsp+30h] [rbp-49h] BYREF
  __int128 v10; // [rsp+40h] [rbp-39h]
  int v11; // [rsp+50h] [rbp-29h]
  __int64 v12; // [rsp+58h] [rbp-21h]
  _QWORD v13[4]; // [rsp+60h] [rbp-19h] BYREF
  LPCWSTR lpPathName[2]; // [rsp+80h] [rbp+7h] BYREF
  __int128 v15; // [rsp+90h] [rbp+17h]
  _OWORD v16[2]; // [rsp+A0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  std::wstring::wstring(&Src, &LocaleName);
  v11 = 0x200000;
  v12 = 0LL;
  WindowsTemporaryPath = (const wchar_t *)Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(v16);
  v2 = *((_QWORD *)WindowsTemporaryPath + 2);
  if ( *((_QWORD *)WindowsTemporaryPath + 3) >= 8uLL )
    WindowsTemporaryPath = *(const wchar_t **)WindowsTemporaryPath;
  v7 = WindowsTemporaryPath;
  v8 = v2;
  appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(&Src);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  *(_OWORD *)lpPathName = Src;
  v15 = v10;
  *(_QWORD *)&v10 = 0LL;
  *((_QWORD *)&v10 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( *((_QWORD *)&v15 + 1) >= 8uLL )
    v4 = lpPathName[0];
  if ( !CreateDirectoryW(v4, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x46F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError,
          (unsigned int)v7);
    }
  }
  std::wstring::wstring(v13, &off_180332100);
  v7 = L"DiagOutputDir";
  v8 = 13LL;
  Microsoft::Diagnostics::Utils::String::AppendPath(v13, &v7);
  v5 = (const wchar_t *)v13;
  if ( v13[3] >= 8uLL )
    v5 = (const wchar_t *)v13[0];
  v7 = v5;
  v8 = v13[2];
  v16[0] = *(_OWORD *)&off_1803320F0;
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v7, 0LL, v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpPathName);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
}
