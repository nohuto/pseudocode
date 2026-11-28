/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18042743C
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425B9C (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x180113F94 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x18026040C (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x1802AA06C (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x18030F6A4 (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x180425690 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x1804272CC (-_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z @ 0x180427328 (-_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x1804273A4 (-_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x180427784 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1804280E4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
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
      if ( *((_DWORD *)this + 24) && (int)CSummaryPage::_Save(this) < 0 )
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
              || (v10 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v13, 0LL, "removeproperties"),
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
                MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig);
              else
                TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
            }
            CSummaryPage::_PropertiesToUI(this);
            break;
          case 0x113uLL:
            SHFireHelpEntryDataPoint(L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
            LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
            break;
        }
      }
      break;
  }
  return v5;
}
