/*
 * XREFs of ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18038C2DC
 * Callers:
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x18038C45C (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x1801159A4 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

__int64 __fastcall ShowAdminInfoTaskDialog(HWND a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR pszSource[64]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszOutBuf[512]; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int16 v13[1024]; // [rsp+560h] [rbp+460h] BYREF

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
    StringCchPrintfW(v13, 1024LL, pszOutBuf, a2, a3);
    pTaskConfig.pszContent = v13;
  }
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)AdminInfoTaskDialogCallback;
  pTaskConfig.pszMainInstruction = (PCWSTR)9739;
  pTaskConfig.nDefaultButton = 8;
  pTaskConfig.lpCallbackData = (LONG_PTR)a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
    v6 = MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig);
  else
    v6 = TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  v7 = v6;
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v7;
}
