/*
 * XREFs of ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z
 * Callers:
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHActivateContext
 *     TaskDialogIndirect
 */

__int64 __fastcall CExecuteOpenSearchDescription::_ShowErrorDialog(CExecuteOpenSearchDescription *this, int a2)
{
  unsigned int v4; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-59h] BYREF
  ULONG_PTR ulCookie; // [rsp+C0h] [rbp+47h] BYREF

  memset_0(&pTaskConfig.cButtons, 0, 0x64uLL);
  pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 14);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwFlags = 4104;
  pTaskConfig.dwCommonButtons = 1;
  ulCookie = 0LL;
  pTaskConfig.pszContent = (PCWSTR)((a2 != -2147316576) + 50101LL);
  pTaskConfig.pszWindowTitle = (PCWSTR)50096;
  pTaskConfig.pszMainInstruction = (PCWSTR)50100;
  pTaskConfig.hMainIcon = (HICON)65534;
  SHActivateContext(&ulCookie);
  v4 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
  return v4;
}
