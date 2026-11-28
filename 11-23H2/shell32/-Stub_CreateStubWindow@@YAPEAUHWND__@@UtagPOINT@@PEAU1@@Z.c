/*
 * XREFs of ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x18026F274
 * Callers:
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18026F404 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18039C4F0 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800D4068 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HWND __fastcall Stub_CreateStubWindow(struct tagPOINT a1, HWND a2)
{
  LONG x; // ebx
  DWORD v3; // esi
  unsigned __int16 *v4; // rcx
  HWND Window; // rdi
  LONG y; // [rsp+64h] [rbp-35h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF

  y = a1.y;
  x = a1.x;
  *(_QWORD *)&WndClass.style = 0LL;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)StubWndProc;
  WndClass.cbWndExtra = 8;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(0);
  WndClass.lpszClassName = L"StubWindow32";
  WndClass.hInstance = (HINSTANCE)&_ImageBase;
  RegisterClassW(&WndClass);
  v3 = 0x40000;
  if ( (unsigned int)IsBiDiLocalizedSystemEx(v4) )
    v3 = 4456448;
  Window = SHFusionCreateWindowEx(v3, L"StubWindow32", &pszStart, 0, x, y, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  if ( !Window && GetLastError() == 1400 )
    return SHFusionCreateWindowEx(v3, L"StubWindow32", &pszStart, 0, x, y, 0, 0, 0LL, 0LL, WndClass.hInstance, 0LL);
  return Window;
}
