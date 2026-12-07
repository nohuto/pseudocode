/*
 * XREFs of TestHook_SimpleShellMessageBox
 * Callers:
 *     ReportNavigationRestriction
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     TaskDialogIndirect
 */

HRESULT __fastcall TestHook_SimpleShellMessageBox(HWND a1, const WCHAR *a2, const WCHAR *a3)
{
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-C8h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pfCallback = s_TaskDialogCallback;
  pTaskConfig.pszWindowTitle = a3;
  pTaskConfig.pszContent = a2;
  pTaskConfig.hMainIcon = (HICON)0xFFFF;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
  {
    return MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig);
  }
  else
  {
    return TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
  }
}
