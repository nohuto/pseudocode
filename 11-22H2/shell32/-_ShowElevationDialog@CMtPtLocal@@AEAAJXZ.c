/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1804462F8
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180443FC0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18011E8EC (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A10B8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CMtPtLocal::_ShowElevationDialog(CMtPtLocal *this)
{
  HRESULT v1; // eax
  BOOL v2; // ebx
  HMODULE hLibModule[2]; // [rsp+20h] [rbp-79h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+30h] [rbp-69h] BYREF
  int pnButton; // [rsp+D0h] [rbp+37h] BYREF
  int pnRadioButton; // [rsp+D4h] [rbp+3Bh] BYREF
  int v8; // [rsp+D8h] [rbp+3Fh] BYREF
  __int64 v9; // [rsp+DCh] [rbp+43h]

  pnButton = 0;
  pnRadioButton = 0;
  v8 = 1;
  v9 = 50177LL;
  hLibModule[0] = 0LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pTaskConfig.cbSize = 160;
  pTaskConfig.hInstance = Shell32Instance::get((Shell32Instance *)hLibModule);
  pTaskConfig.dwCommonButtons = 8;
  pTaskConfig.hMainIcon = (HICON)65534;
  pTaskConfig.pszWindowTitle = (PCWSTR)50178;
  pTaskConfig.pszMainInstruction = (PCWSTR)50179;
  pTaskConfig.pszContent = (PCWSTR)50180;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v8;
  pTaskConfig.cButtons = 1;
  pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)TaskDialogCallbackProc;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
    v1 = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  else
    v1 = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    v2 = pnButton != 1;
  if ( hLibModule[0] )
    FreeLibrary(hLibModule[0]);
  return v2;
}
