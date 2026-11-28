/*
 * XREFs of ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x1805A6834
 * Callers:
 *     _SaveLinkWithElevation @ 0x1805A7B54 (_SaveLinkWithElevation.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18011E8EC (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 */

HRESULT __fastcall _ShowElevationDialog(HWND a1)
{
  HRESULT result; // eax
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-69h] BYREF
  int pnButton; // [rsp+C0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+C4h] [rbp+3Bh] BYREF
  int v6; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v7; // [rsp+CCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v6 = 1;
  v7 = 50198LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v6;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
  pTaskConfig.cbSize = 160;
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.dwFlags = 4096;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50199;
  pTaskConfig.pszMainInstruction = (PCWSTR)50200;
  pTaskConfig.pszContent = (PCWSTR)50201;
  pTaskConfig.cButtons = 1;
  pTaskConfig.hwndParent = a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
    result = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  else
    result = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0LL);
  if ( result >= 0 )
    return pnButton != 1;
  return result;
}
