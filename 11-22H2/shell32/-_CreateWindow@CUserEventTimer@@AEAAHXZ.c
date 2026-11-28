/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x18049E39C
 * Callers:
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x18049E128 (-Init@CUserEventTimer@@QEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  unsigned int v1; // ebx
  WNDCLASSEXW v4; // [rsp+68h] [rbp-9h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    v4.cbClsExtra = 0;
    v4.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v4.hInstance = g_hinst;
    v4.hIcon = 0LL;
    v4.lpszMenuName = 0LL;
    v4.hIconSm = 0LL;
    v4.cbSize = 80;
    v4.lpszClassName = L"UserEventWindow";
    v4.style = 8;
    v4.hbrBackground = (HBRUSH)16;
    v4.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v4.cbWndExtra = 8;
    RegisterClassExW(&v4);
    *((_QWORD *)this + 4) = SHFusionCreateWindowEx(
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
  }
  LOBYTE(v1) = *((_QWORD *)this + 4) != 0LL;
  return v1;
}
