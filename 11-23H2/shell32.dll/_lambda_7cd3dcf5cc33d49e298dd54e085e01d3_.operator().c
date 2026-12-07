/*
 * XREFs of _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::Run
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ
 *     wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___
 *     wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  CPostBootReminder *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v13; // [rsp+50h] [rbp+8h] BYREF
  char v14; // [rsp+51h] [rbp+9h]

  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 3);
  v14 = 1;
  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v2 + 552) = 1;
  v10 = v2;
  v11 = 1;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         L"TempProfile",
         0LL,
         0LL,
         0LL)
    || (v6 = CPostBootReminder::ShowProfsvcReminders(v4, v3, v5), v7 = v6, v6 >= 0) )
  {
    v6 = CPostBootReminder::ShowLegacyBalloonReminders(*(wchar_t **)(a1 + 8), v3, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *(_BYTE *)(v2 + 552) = 0;
      _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
      return 0LL;
    }
    v9 = 198LL;
  }
  else
  {
    v9 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v6);
  wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___(&v10);
  wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___((__int64)&v13);
  return v7;
}
