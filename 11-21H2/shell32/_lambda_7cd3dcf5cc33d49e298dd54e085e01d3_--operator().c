/*
 * XREFs of _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x180057F18
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::Run @ 0x180057FE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180057E5C (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180076EB4 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x1803CAEF4 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  CPostBootReminder *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  _TrayLoadInProc(&CLSID_PostBootReminder, 3LL);
  v2 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(v2 + 552) = 1;
  if ( !SHGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
          L"TempProfile",
          0LL,
          0LL,
          0LL) )
  {
    v6 = CPostBootReminder::ShowProfsvcReminders(v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      v9 = 195LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\reminder.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_4;
    }
  }
  v6 = CPostBootReminder::ShowLegacyBalloonReminders(*(wchar_t **)(a1 + 8), v3, v5);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 198LL;
    goto LABEL_8;
  }
  v7 = 0;
LABEL_4:
  *(_BYTE *)(v2 + 552) = 0;
  _TrayLoadInProc(&CLSID_PostBootReminder, 2LL);
  return v7;
}
