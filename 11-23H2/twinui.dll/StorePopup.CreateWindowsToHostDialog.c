/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall StorePopup::CreateWindowsToHostDialog(StorePopup *this, HWND *a2, HWND *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  LONG v8; // edi
  LONG v9; // esi
  HMONITOR v10; // rax
  HWND WindowInBand; // rax
  __int64 v12; // [rsp+20h] [rbp-99h]
  __int64 v13; // [rsp+28h] [rbp-91h]
  __int64 v14; // [rsp+30h] [rbp-89h]
  __int64 v15; // [rsp+38h] [rbp-81h]
  __int64 v16; // [rsp+60h] [rbp-59h]
  WNDCLASSW WndClass; // [rsp+70h] [rbp-49h] BYREF
  tagMONITORINFO mi; // [rsp+C0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  *a2 = 0LL;
  if ( _InterlockedCompareExchange(&dword_180549E3C, 0, 1) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
    WndClass.hInstance = (HINSTANCE)this;
    WndClass.lpszClassName = L"LMHostWindow";
    if ( !RegisterClassW(&WndClass) )
    {
      v6 = 23LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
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
  LODWORD(v16) = 3;
  LODWORD(v15) = 0;
  LODWORD(v14) = 0;
  LODWORD(v13) = v8;
  LODWORD(v12) = v9;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"LMHostWindow",
                         0LL,
                         0x80000000LL,
                         v12,
                         v13,
                         v14,
                         v15,
                         0LL,
                         0LL,
                         (__int64)this,
                         0LL,
                         v16);
  *a2 = WindowInBand;
  if ( !WindowInBand )
  {
    v6 = 44LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v5);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
