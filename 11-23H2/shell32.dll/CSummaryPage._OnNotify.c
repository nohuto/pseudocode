/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ
 *     ?_Save@CSummaryPage@@AEAAJXZ
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     TaskDialogIndirect
 */

__int64 __fastcall CSummaryPage::_OnNotify(CSummaryPage *this, HWND hWnd, __int64 a3, struct tagLVKEYDOWN *a4)
{
  UINT code; // eax
  unsigned int v5; // edi
  UINT_PTR idFrom; // rax
  int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-89h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-79h] BYREF

  code = a4->hdr.code;
  v5 = 0;
  switch ( code )
  {
    case 0xFFFFFF36:
      if ( *((_DWORD *)this + 24) && (int)CSummaryPage::_Save(this, (__int64)hWnd, a3) < 0 )
      {
        v5 = 1;
        SetWindowLongPtrW(*((HWND *)this + 10), 0, 1LL);
      }
      break;
    case 0xFFFFFF65:
      CSummaryPage::CheckForWriteAccess(this);
      return (unsigned int)CSummaryPage::_OnKeyDown((HWND *)this, a4);
    case 0xFFFFFF9C:
      v11 = CSummaryPage::_OnItemChanging(this, (struct tagNMLISTVIEW *)a4);
      SetWindowLongPtrW(hWnd, 0, v11);
      return 1;
    default:
      if ( ((code + 4) & 0xFFFFFFFD) == 0 )
      {
        idFrom = a4->hdr.idFrom;
        switch ( idFrom )
        {
          case 0x10FuLL:
            CSummaryPage::CheckForWriteAccess(this);
            CSummaryPage::_OnLVNotifyClick(this, (const struct tagNMITEMACTIVATE *)a4);
            break;
          case 0x110uLL:
            if ( (int)SHGetContextMenuOfSelection(0LL, *((struct IShellItemArray **)this + 8), 0, &v13) < 0
              || (v10 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v13, 0LL, (__int64)"removeproperties"),
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13),
                  v10 < 0) )
            {
              memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
              pTaskConfig.hwndParent = (HWND)*((_QWORD *)this + 10);
              pTaskConfig.hInstance = g_hinst;
              pTaskConfig.cbSize = 160;
              pTaskConfig.dwCommonButtons = 32;
              pTaskConfig.pszWindowTitle = (PCWSTR)16534;
              pTaskConfig.pszMainInstruction = (PCWSTR)16535;
              pTaskConfig.pszContent = (PCWSTR)16536;
              pTaskConfig.hMainIcon = (HICON)65533;
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
              {
                MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig);
              }
              else
              {
                TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
              }
            }
            CSummaryPage::_PropertiesToUI(this);
            break;
          case 0x113uLL:
            SHFireHelpEntryDataPoint((char *)L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
            LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
            break;
        }
      }
      break;
  }
  return v5;
}
