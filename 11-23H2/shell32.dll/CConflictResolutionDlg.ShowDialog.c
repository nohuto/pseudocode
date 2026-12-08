/*
 * XREFs of ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callers:
 *     ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?Create@CConflictResolutionDlg@@SAJPEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ
 *     ?InitializeDirectUI@@YAJXZ
 *     ?UnInitializeDirectUI@@YAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_1
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_2
 *     SHFormatResMessageArgAlloc
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     TaskDialogIndirect
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictResolutionDlg::ShowDialog(
        HWND *a1,
        struct ISyncMgrConflictItems *a2,
        struct CONFIRM_CONFLICT_RESULT *a3,
        struct ISyncMgrConflictResolutionItems **a4)
{
  int inited; // ebx
  HINSTANCE v9; // rdx
  HLOCAL v10; // rbx
  void **v11; // rax
  __int64 v12; // rdx
  int v13; // eax
  const WCHAR *pszVerificationText; // rcx
  __int64 v15; // r8
  int v16; // eax
  HLOCAL v18; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  struct CONFIRM_CONFLICT_ITEM v20; // [rsp+40h] [rbp-C0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+70h] [rbp-90h] BYREF
  int pnButton; // [rsp+110h] [rbp+10h] BYREF
  BOOL pfVerificationFlagChecked; // [rsp+114h] [rbp+14h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+118h] [rbp+18h] BYREF

  *(_DWORD *)a3 = 0x80000000;
  *((_DWORD *)a3 + 1) = 0;
  *a4 = 0LL;
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    if ( inited >= 0 )
    {
      if ( *((_DWORD *)a1 + 3) == 6 )
      {
        inited = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))a2->lpVtbl->GetItem)(
                   a2,
                   0LL,
                   &v20);
        if ( inited >= 0 )
        {
          inited = SHFormatResMessageArgAlloc(
                     g_hinst,
                     0x4285u,
                     (WCHAR *)&v18,
                     v20.pszOriginalName,
                     v20.pszAlternateName);
          if ( inited >= 0 )
          {
            hMem = 0LL;
            pTaskConfig.cbSize = 160;
            memset_0(&pTaskConfig.hwndParent, 0, 0x9CuLL);
            pTaskConfig.hwndParent = *a1;
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.dwFlags = 4104;
            pTaskConfig.dwCommonButtons = 6;
            pTaskConfig.pszWindowTitle = (PCWSTR)17028;
            pTaskConfig.pszMainInstruction = (PCWSTR)v18;
            if ( ((int (__fastcall *)(IShellItem2 *, __int64, LPCDLGTEMPLATEW *))v20.pShellItem->lpVtbl->GetAttributes)(
                   v20.pShellItem,
                   541065216LL,
                   &hDialogTemplate) < 0
              || (pTaskConfig.pszContent = (PCWSTR)17041, (_DWORD)hDialogTemplate != 0x20000000) )
            {
              pTaskConfig.pszContent = (PCWSTR)17025;
            }
            if ( ((_BYTE)a1[1] & 1) != 0 && *((_DWORD *)a1 + 6) )
            {
              v13 = SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem);
              pszVerificationText = pTaskConfig.pszVerificationText;
              if ( v13 >= 0 )
              {
                pszVerificationText = (const WCHAR *)hMem;
              }
              pTaskConfig.pszVerificationText = pszVerificationText;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
            {
              v16 = MessageBoxHelper::TaskDialogIndirectScaled_2(
                      &pTaskConfig,
                      &pnButton,
                      v15,
                      &pfVerificationFlagChecked);
            }
            else
            {
              v16 = TaskDialogIndirect(&pTaskConfig, &pnButton, 0LL, &pfVerificationFlagChecked);
            }
            inited = v16;
            if ( v16 >= 0 )
            {
              *((_DWORD *)a3 + 1) = pfVerificationFlagChecked;
              if ( pnButton == 6 )
              {
                inited = CItemTile::CreateResolutionItemsItf(a2, a4);
                if ( inited >= 0 )
                {
                  *(_DWORD *)a3 = 0;
                }
              }
              else if ( pnButton == 7 )
              {
                *(_DWORD *)a3 = -2147483647;
              }
            }
            LocalFree(hMem);
            LocalFree(v18);
          }
          FreeConfirmConflictItem(&v20);
        }
      }
      else
      {
        inited = CConflictResolutionDlg::Create((struct DirectUI::Element **)&v18, v9);
        if ( inited >= 0 )
        {
          v10 = v18;
          *((_QWORD *)v18 + 46) = a1;
          ATL::AtlComPtrAssign((struct IUnknown **)v10 + 47, (struct IUnknown *)a2);
          *((_QWORD *)v10 + 48) = a3;
          *(_DWORD *)a3 = 0x80000000;
          *((_QWORD *)v10 + 49) = a4;
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
          {
            hDialogTemplate = 0LL;
            v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
            if ( (int)anonymous_namespace_::TextScaleDialogTemplate_1(g_hinst, v12, (char **)v11) < 0 )
            {
              inited = SHFusionDialogBoxParam(
                         g_hinst,
                         (LPCWSTR)0x4210,
                         **((HWND **)v10 + 46),
                         (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                         (LPARAM)v10);
            }
            else
            {
              inited = SHFusionDialogBoxIndirectParam(
                         g_hinst,
                         hDialogTemplate,
                         **((HWND **)v10 + 46),
                         (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                         (LPARAM)v10);
            }
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((void **)&hDialogTemplate);
          }
          else
          {
            inited = SHFusionDialogBoxParam(
                       g_hinst,
                       (LPCWSTR)0x4210,
                       **((HWND **)v10 + 46),
                       (DLGPROC)CConflictResolutionDlg::s_DialogProc,
                       (LPARAM)v10);
          }
        }
      }
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  return (unsigned int)inited;
}
