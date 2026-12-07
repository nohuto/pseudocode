/*
 * XREFs of _lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1a50ecee9f2a41ce455f07c6a0637565_::operator()(HWND **a1)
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
      7763LL,
      (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v2);
  }
  return 0LL;
}
