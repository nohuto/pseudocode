/*
 * XREFs of ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x180615CA4
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x180616E54 (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802511F8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CreateShellInfraDialogOwnerWindow(HWND *a1)
{
  const char *v2; // r9
  __int64 v3; // rdx
  int v5; // edi
  int v6; // esi
  HMONITOR v7; // rax
  HWND WindowInBand; // rax
  WNDCLASSW WndClass; // [rsp+78h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  *a1 = 0LL;
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"ShellCriticalInfraDialogOwner";
  if ( !RegisterClassW(&WndClass) )
  {
    v3 = 40LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
             v2);
  }
  v5 = 0;
  v6 = 0;
  v7 = MonitorFromPoint(0LL, 1u);
  if ( v7 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v7, &mi) )
    {
      v6 = mi.rcMonitor.left + (mi.rcMonitor.right - mi.rcMonitor.left) / 2;
      v5 = mi.rcMonitor.left + (mi.rcMonitor.bottom - mi.rcMonitor.top) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"ShellCriticalInfraDialogOwner",
                         0LL,
                         0x80000000LL,
                         v6,
                         v5,
                         0,
                         0,
                         0LL,
                         0LL,
                         g_hinst,
                         0LL,
                         4);
  *a1 = WindowInBand;
  if ( !WindowInBand )
  {
    v3 = 60LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v3,
             (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
             v2);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
