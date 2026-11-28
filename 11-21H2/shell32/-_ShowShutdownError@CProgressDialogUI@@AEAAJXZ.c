/*
 * XREFs of ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x18044B354
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18001B2AC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

HRESULT __fastcall CProgressDialogUI::_ShowShutdownError(CProgressDialogUI *this)
{
  HWND v2; // rax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-B8h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  v2 = (HWND)*((_QWORD *)this + 35);
  pTaskConfig.dwFlags = 0;
  pTaskConfig.hwndParent = v2;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pszWindowTitle = (PCWSTR)32915;
  pTaskConfig.pszMainInstruction = (PCWSTR)32923;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszContent = (PCWSTR)32924;
  return TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
}
