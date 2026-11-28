/*
 * XREFs of TestHook_SimpleShellMessageBox @ 0x1803353B0
 * Callers:
 *     ReportNavigationRestriction @ 0x180335050 (ReportNavigationRestriction.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x1801159A4 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

HRESULT __fastcall TestHook_SimpleShellMessageBox(HWND a1, const WCHAR *a2, const WCHAR *a3)
{
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-C8h] BYREF

  pTaskConfig.cbSize = 160;
  memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 1;
  pTaskConfig.nDefaultButton = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)s_TaskDialogCallback;
  pTaskConfig.pszWindowTitle = a3;
  pTaskConfig.pszContent = a2;
  pTaskConfig.hMainIcon = (HICON)0xFFFF;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
    return MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig);
  else
    return TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
}
