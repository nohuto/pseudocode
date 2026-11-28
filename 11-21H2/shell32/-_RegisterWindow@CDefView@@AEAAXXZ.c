/*
 * XREFs of ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x1800EA914
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CDefView::_RegisterWindow(CDefView *this)
{
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)CDefView::s_WndProc;
  WndClass.cbWndExtra = 8;
  WndClass.hInstance = g_hinst;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_DefView";
  RegisterClassW(&WndClass);
}
