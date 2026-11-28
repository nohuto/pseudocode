/*
 * XREFs of _lambda_80c23f15640492c1b9ef5533f06a5322_::operator() @ 0x1801224E8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___::Run @ 0x1801225D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_80c23f15640492c1b9ef5533f06a5322___--Run.c)
 * Callees:
 *     ShellExecuteExW @ 0x18007DB80 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180380408 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall lambda_80c23f15640492c1b9ef5533f06a5322_::operator()(__int64 a1)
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
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x799,
      (unsigned int)"shell\\shell32\\confirmationui.cpp",
      v2);
}
