/*
 * XREFs of ?CreateShellInfraDialogOwnerWindow@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CreateShellInfraDialogOwnerWindow(HWND *a1)
{
  const char *v2; // r9
  __int64 v3; // rdx
  int v5; // edi
  int v6; // esi
  HMONITOR v7; // rax
  HWND WindowInBand; // rax
  __int64 v9; // [rsp+28h] [rbp-89h]
  __int64 v10; // [rsp+30h] [rbp-81h]
  __int64 v11; // [rsp+38h] [rbp-79h]
  __int64 v12; // [rsp+40h] [rbp-71h]
  __int64 v13; // [rsp+68h] [rbp-49h]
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
  LODWORD(v13) = 4;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  LODWORD(v10) = v5;
  LODWORD(v9) = v6;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"ShellCriticalInfraDialogOwner",
                         0LL,
                         0x80000000LL,
                         v9,
                         v10,
                         v11,
                         v12,
                         0LL,
                         0LL,
                         (__int64)g_hinst,
                         0LL,
                         v13);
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
