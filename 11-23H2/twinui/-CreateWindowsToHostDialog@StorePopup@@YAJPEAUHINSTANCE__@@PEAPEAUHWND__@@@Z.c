/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x1803C747C
 * Callers:
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803C7A48 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StorePopup::CreateWindowsToHostDialog(StorePopup *this, HWND *a2, HWND *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  LONG v8; // edi
  LONG v9; // esi
  HMONITOR v10; // rax
  HWND WindowInBand; // rax
  WNDCLASSW WndClass; // [rsp+70h] [rbp-49h] BYREF
  tagMONITORINFO mi; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a2 = 0LL;
  if ( _InterlockedCompareExchange(&dword_180549E3C, 0, 1) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
    WndClass.hInstance = (HINSTANCE)this;
    WndClass.lpszClassName = (LPCWSTR)L"LMHostWindow";
    if ( !RegisterClassW(&WndClass) )
    {
      v6 = 23LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
               v5);
    }
  }
  v8 = 0;
  v9 = 0;
  v10 = MonitorFromPoint(0LL, 1u);
  if ( v10 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v10, &mi) )
    {
      v9 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v8 = mi.rcMonitor.top + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(0LL, L"LMHostWindow", 0LL, 0x80000000LL, v9, v8, 0, 0, 0LL, 0LL, this, 0LL, 3);
  *a2 = WindowInBand;
  if ( !WindowInBand )
  {
    v6 = 44LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v5);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
