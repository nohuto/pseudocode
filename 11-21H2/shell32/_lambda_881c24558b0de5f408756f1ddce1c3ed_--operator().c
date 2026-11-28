/*
 * XREFs of _lambda_881c24558b0de5f408756f1ddce1c3ed_::operator() @ 0x180116A24
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x18001BC44 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800BF48C (-InitializeDirectUI@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_881c24558b0de5f408756f1ddce1c3ed_::operator()(HWND **a1)
{
  int v2; // eax
  char v3; // al
  __int64 v4; // rcx
  char v5; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = InitializeDirectUI();
  if ( v2 >= 0 )
  {
    v3 = ShouldAppsUseDarkMode(retaddr);
    FlushThemeHandles(-(__int64)(v3 != 0) - 3);
    v5 = ShouldAppsUseDarkMode(v4);
    SendMessageW(**a1, 0x31Au, -(__int64)(v5 != 0) - 3, 3LL);
    UnInitializeDirectUI();
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1C76,
      (int)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
