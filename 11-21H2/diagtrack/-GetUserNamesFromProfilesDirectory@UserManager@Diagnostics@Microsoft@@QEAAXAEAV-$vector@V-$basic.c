/*
 * XREFs of ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AEBB8
 * Callers:
 *     ??0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180274344 (--0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18002116C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory(__int64 a1, __int64 a2)
{
  BOOL ProfilesDirectoryW; // eax
  signed int LastError; // eax
  char v5; // cl
  WCHAR *v6; // rcx
  const char *v7; // r9
  LPWSTR *v8; // rax
  _QWORD *v9; // rdx
  const char *v10; // r9
  DWORD cchSize[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v12; // [rsp+30h] [rbp-E8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v14[72]; // [rsp+50h] [rbp-C8h] BYREF
  LPWSTR lpProfileDir[3]; // [rsp+98h] [rbp-80h] BYREF
  unsigned __int64 v16; // [rsp+B0h] [rbp-68h]
  _QWORD v17[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v18; // [rsp+F8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  cchSize[0] = 0;
  ProfilesDirectoryW = GetProfilesDirectoryW(0LL, cchSize);
  try
  {
    if ( ProfilesDirectoryW )
    {
LABEL_9:
      std::wstring::wstring((__int64)lpProfileDir, cchSize[0] - 1, 0);
      v6 = (WCHAR *)lpProfileDir;
      if ( v16 >= 8 )
        v6 = lpProfileDir[0];
      if ( !GetProfilesDirectoryW(v6, cchSize) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x58B,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v7);
      v14[64] = 0;
      v17[0] = off_180338460;
      v17[1] = a2;
      v18 = v17;
      *(_QWORD *)&v12 = L"*";
      *((_QWORD *)&v12 + 1) = 1LL;
      v8 = lpProfileDir;
      if ( v16 >= 8 )
        v8 = (LPWSTR *)lpProfileDir[0];
      *(_QWORD *)&v13 = v8;
      *((LPWSTR *)&v13 + 1) = lpProfileDir[2];
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v13, &v12, (__int64)v17, (__int64)v14);
      if ( v18 )
      {
        v9 = v17;
        LOBYTE(v9) = v18 != v17;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v18 + 32LL))(v18, v9);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpProfileDir);
      return;
    }
    LastError = GetLastError();
    if ( LastError == 122 )
    {
      v5 = 0;
    }
    else
    {
      v5 = 1;
      if ( LastError <= 0 )
        goto LABEL_7;
    }
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_7:
    if ( v5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x587,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)LastError,
        cchSize[0]);
    goto LABEL_9;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x594,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v10);
  }
}
