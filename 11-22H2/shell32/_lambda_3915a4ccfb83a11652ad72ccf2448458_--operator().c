/*
 * XREFs of _lambda_3915a4ccfb83a11652ad72ccf2448458_::operator() @ 0x180117EF4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800364E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_3915a4ccfb83a11652ad72ccf2448458_::operator()(HWND **a1)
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
      (void *)0x1E61,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
