/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1803171F0
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180317358 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowAdminInfoTaskDialog(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v6; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszSource[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v12[1024]; // [rsp+560h] [rbp+460h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  ulCookie[0] = 0LL;
  SHActivateContext(ulCookie);
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 9;
  pTaskConfig.dwCommonButtons = 32;
  pTaskConfig.pszWindowTitle = (PCWSTR)4219;
  StringCchPrintfW(pszSource, 64LL, L"@shell32.dll,-%d", 9738LL);
  if ( !SHLoadIndirectString(pszSource, pszOutBuf, 0x200u, 0LL) )
  {
    StringCchPrintfW(v12, 1024LL, pszOutBuf, a2, a3);
    pTaskConfig.pszContent = v12;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.lpCallbackData = (LONG_PTR)a3;
  v6 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v6;
}
