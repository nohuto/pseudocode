/*
 * XREFs of IsWindowInProcess
 * Callers:
 *     ?SFC_TrayCommand@@YAXPEBG@Z
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsWindowInProcess(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
