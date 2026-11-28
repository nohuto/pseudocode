/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x18041858C
 * Callers:
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x180418318 (-Init@CUserEventTimer@@QEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  bool v4; // zf
  HWND Window; // rax
  WNDCLASSEXW v7; // [rsp+68h] [rbp-9h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v4 = v1 == 0;
  if ( !v1 )
  {
    v7.cbClsExtra = 0;
    v7.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v7.hInstance = g_hinst;
    v7.hIcon = 0LL;
    v7.lpszMenuName = 0LL;
    v7.hIconSm = 0LL;
    v7.cbSize = 80;
    v7.lpszClassName = L"UserEventWindow";
    v7.style = 8;
    v7.hbrBackground = (HBRUSH)16;
    v7.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v7.cbWndExtra = 8;
    RegisterClassExW(&v7);
    Window = SHFusionCreateWindowEx(
               0x20000u,
               L"UserEventWindow",
               0LL,
               0x80000000,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 4) = Window;
    v4 = Window == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
