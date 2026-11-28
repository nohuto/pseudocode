/*
 * XREFs of _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x1800BCA60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::Run @ 0x1800BCA50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___--Run.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800BC054 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1800BCB1C (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___ @ 0x180449C7C (wil--details--ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___--_ScopeExitFn__lambda_848a.c)
 *     wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___ @ 0x180449C98 (wil--details--ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___--_ScopeExitFn__lambda_b214.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18044BB44 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  CPostBootReminder *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  char v10; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v12; // [rsp+50h] [rbp+8h] BYREF
  char v13; // [rsp+51h] [rbp+9h]

  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 3);
  v13 = 1;
  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v2 + 552) = 1;
  v9 = v2;
  v10 = 1;
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         L"TempProfile",
         0LL,
         0LL,
         0LL)
    || (v4 = CPostBootReminder::ShowProfsvcReminders(v3), v5 = v4, v4 >= 0) )
  {
    v4 = CPostBootReminder::ShowLegacyBalloonReminders(*(CPostBootReminder **)(a1 + 8));
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_BYTE *)(v2 + 552) = 0;
      _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
      return 0LL;
    }
    v7 = 198LL;
  }
  else
  {
    v7 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v4,
    v8);
  wil::details::ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___::_ScopeExitFn__lambda_848ad5c1b36ddf000fbd62f5058f9dde___(&v9);
  wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___(&v12);
  return v5;
}
