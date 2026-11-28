/*
 * XREFs of _lambda_082e9d18731029cf107c2e13bfd85730_::operator() @ 0x18045C84C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_082e9d18731029cf107c2e13bfd85730___::Run @ 0x18045F380 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_082e9d18731029cf107c2e13bfd85730___--Run.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023F4E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_082e9d18731029cf107c2e13bfd85730_::operator()(__int64 a1)
{
  const char *v2; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  pExecInfo.hwnd = *(HWND *)a1;
  pExecInfo.lpFile = *(LPCWSTR *)(a1 + 8);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 67109120;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, (void *)0x78E, (__int64)"shell\\shell32\\confirmationui.cpp", v2);
}
