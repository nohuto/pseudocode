/*
 * XREFs of ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x180403C54
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803FE624 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall COperationStatusService::_RegisterWindowClass(COperationStatusService *this)
{
  WNDCLASSEXW v1; // [rsp+20h] [rbp-60h] BYREF

  *(_QWORD *)&v1.cbSize = 80LL;
  *(_QWORD *)&v1.cbClsExtra = 0LL;
  v1.lpszMenuName = 0LL;
  v1.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v1.hInstance = g_hinst;
  v1.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v1.lpszClassName = L"OperationStatusWindow";
  v1.hbrBackground = (HBRUSH)6;
  v1.hIcon = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  v1.hIconSm = LoadIconW(g_hinst, (LPCWSTR)0x4170);
  RegisterClassExW(&v1);
}
