/*
 * XREFs of ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_1
 *     TaskDialogIndirect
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
  {
    v1 = MessageBoxHelper::TaskDialogIndirectScaled_1(&pTaskConfig, &pnButton, &pnRadioButton);
  }
  else
  {
    v1 = TaskDialogIndirect(&pTaskConfig, &pnButton, &pnRadioButton, 0LL);
  }
  v2 = v1;
  if ( v1 >= 0 )
  {
    v2 = pnButton != 1;
  }
  if ( hLibModule[0] )
  {
    FreeLibrary(hLibModule[0]);
  }
  return v2;
}
