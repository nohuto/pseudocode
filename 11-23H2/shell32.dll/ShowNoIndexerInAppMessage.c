/*
 * XREFs of ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z
 * Callers:
 *     ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     TaskDialogIndirect
 */

__int64 __fastcall ShowNoIndexerInAppMessage(
        HWND a1,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+20h] [rbp-89h] BYREF
  int pnButton; // [rsp+C0h] [rbp+17h] BYREF
  int v13; // [rsp+C8h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+CCh] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v13 = 2;
  v14 = 51778LL;
  memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
  pnButton = 0;
  pTaskConfig.hInstance = g_hinst;
  pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&v13;
  pTaskConfig.pszMainInstruction = (PCWSTR)a3;
  pTaskConfig.pszContent = (PCWSTR)a4;
  pTaskConfig.cbSize = 160;
  pTaskConfig.hwndParent = a1;
  pTaskConfig.dwFlags = 8;
  pTaskConfig.cButtons = 1;
  pTaskConfig.nDefaultButton = 2;
  pTaskConfig.pszWindowTitle = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
  {
    v8 = MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton);
    if ( v8 < 0 )
    {
      v9 = 695LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  else
  {
    v8 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, 0LL);
    if ( v8 < 0 )
    {
      v9 = 699LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
