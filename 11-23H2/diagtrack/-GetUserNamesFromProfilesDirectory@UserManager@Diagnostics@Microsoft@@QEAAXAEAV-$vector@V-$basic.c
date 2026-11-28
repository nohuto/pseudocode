/*
 * XREFs of ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AFD94
 * Callers:
 *     ?ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802B5D1C (-ConstructUserNamesRegExString@UserNamePrivacyGuardPattern@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180080810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800BE4FC (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory(__int64 a1, __int64 a2)
{
  BOOL ProfilesDirectoryW; // eax
  signed int LastError; // eax
  char v5; // cl
  WCHAR *v6; // rcx
  const char *v7; // r9
  _QWORD *v8; // rdx
  const char *v9; // r9
  DWORD cchSize[4]; // [rsp+20h] [rbp-108h] BYREF
  __int128 v11; // [rsp+30h] [rbp-F8h] BYREF
  __m128i v12; // [rsp+40h] [rbp-E8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-D8h] BYREF
  _BYTE v14[72]; // [rsp+60h] [rbp-C8h] BYREF
  LPWSTR lpProfileDir[5]; // [rsp+A8h] [rbp-80h] BYREF
  _QWORD v16[7]; // [rsp+D0h] [rbp-58h] BYREF
  _QWORD *v17; // [rsp+108h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  cchSize[0] = 0;
  ProfilesDirectoryW = GetProfilesDirectoryW(0LL, cchSize);
  try
  {
    if ( ProfilesDirectoryW )
    {
LABEL_9:
      std::wstring::wstring(lpProfileDir, cchSize[0] - 1, 0);
      v6 = (WCHAR *)lpProfileDir;
      if ( lpProfileDir[3] >= (LPWSTR)8 )
        v6 = lpProfileDir[0];
      if ( !GetProfilesDirectoryW(v6, cchSize) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x57C,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          v7);
      v14[64] = 0;
      v16[0] = off_180375280;
      v16[1] = a2;
      v17 = v16;
      *(_QWORD *)&v11 = L"*";
      *((_QWORD *)&v11 + 1) = 1LL;
      v12 = *(__m128i *)std::wstring::operator std::wstring_view(lpProfileDir, &v13);
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachDirectoryInPattern(&v12, &v11, (__int64)v16, (__int64)v14);
      if ( v17 )
      {
        v8 = v16;
        LOBYTE(v8) = v17 != v16;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v17 + 32LL))(v17, v8);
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
        (void *)0x578,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        (const char *)(unsigned int)LastError,
        cchSize[0]);
    goto LABEL_9;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x585,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      v9);
  }
}
