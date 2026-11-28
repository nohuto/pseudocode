/*
 * XREFs of ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x18002FDA8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180030060 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800899D4 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_CreateHostWindow(CDUIViewFrame *this, HWND a2)
{
  unsigned int v2; // esi
  __int64 Window; // rax
  signed int LastError; // eax
  tagRECT Rect; // [rsp+60h] [rbp-29h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-19h] BYREF

  v2 = 0;
  WndClass.lpfnWndProc = (WNDPROC)CDUIViewFrame::_DUIHostWndProc;
  WndClass.hInstance = g_hinst;
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszClassName = L"DUIViewWndClassName";
  RegisterClassW(&WndClass);
  GetClientRect(a2, &Rect);
  Window = SHFusionCreateWindowEx(
             0x10000u,
             L"DUIViewWndClassName",
             0LL,
             0x42000000u,
             Rect.left,
             Rect.top,
             Rect.right,
             Rect.bottom,
             a2,
             0LL,
             g_hinst,
             this);
  *((_QWORD *)this + 12) = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v2;
}
