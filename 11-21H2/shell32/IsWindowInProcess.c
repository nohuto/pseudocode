/*
 * XREFs of IsWindowInProcess @ 0x180261938
 * Callers:
 *     ?SFC_TrayCommand@@YAXPEBG@Z @ 0x1803CF250 (-SFC_TrayCommand@@YAXPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsWindowInProcess(HWND a1)
{
  DWORD dwProcessId; // [rsp+20h] [rbp-18h] BYREF

  GetWindowThreadProcessId(a1, &dwProcessId);
  return dwProcessId == GetCurrentProcessId();
}
