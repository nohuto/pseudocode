/*
 * XREFs of TestHook_SimpleShellMessageBox @ 0x1802E3470
 * Callers:
 *     ReportNavigationRestriction @ 0x1802E31A0 (ReportNavigationRestriction.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

HRESULT __fastcall TestHook_SimpleShellMessageBox(HWND a1, const WCHAR *a2, const WCHAR *a3)
{
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-C8h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pszWindowTitle = a3;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)s_TaskDialogCallback;
  pTaskConfig.pszContent = a2;
  pTaskConfig.hMainIcon = (HICON)0xFFFF;
  return TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
}
