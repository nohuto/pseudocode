/*
 * XREFs of ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A5F5C
 * Callers:
 *     ?DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A46B4 (-DlgProc@CSummaryPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801FF08C (-SHFireHelpEntryDataPoint@@YAXPEBG@Z.c)
 *     ?LaunchMSHelpTopic@@YAJPEBG@Z @ 0x18022B768 (-LaunchMSHelpTopic@@YAJPEBG@Z.c)
 *     ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B6FBC (-SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUICon.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1803A41A0 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     ?_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z @ 0x1803A5DEC (-_OnItemChanging@CSummaryPage@@AEAAHPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z @ 0x1803A5E48 (-_OnKeyDown@CSummaryPage@@AEAAHPEBUtagLVKEYDOWN@@@Z.c)
 *     ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x1803A5EC4 (-_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1803A6290 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A6BDC (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     TaskDialogIndirect @ 0x1805DF29C (TaskDialogIndirect.c)
 */

__int64 __fastcall CSummaryPage::_OnNotify(CSummaryPage *this, HWND hWnd, __int64 a3, struct tagLVKEYDOWN *a4)
{
  UINT code; // eax
  unsigned int v5; // esi
  int v9; // ebx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-89h] BYREF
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
      v10 = CSummaryPage::_OnItemChanging(this, (struct tagNMLISTVIEW *)a4);
      SetWindowLongPtrW(hWnd, 0, v10);
      return 1;
    case 0xFFFFFFFC:
    case 0xFFFFFFFE:
      switch ( a4->hdr.idFrom )
      {
        case 0x10FuLL:
          CSummaryPage::CheckForWriteAccess(this);
          CSummaryPage::_OnLVNotifyClick(this, (const struct tagNMITEMACTIVATE *)a4);
          break;
        case 0x110uLL:
          if ( (int)SHGetContextMenuOfSelection(0LL, *((struct IShellItemArray **)this + 8), 0, &v12) < 0
            || (v9 = SHInvokeCommandOnContextMenu(*((_QWORD *)this + 10), 0LL, v12, 0LL, "removeproperties"),
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12),
                v9 < 0) )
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
            TaskDialogIndirect(&pTaskConfig, 0LL, 0LL, 0LL);
          }
          CSummaryPage::_PropertiesToUI(this);
          break;
        case 0x113uLL:
          SHFireHelpEntryDataPoint(L"STORAGE_REMOVE_METADATA_WHAT_PERSONAL");
          LaunchMSHelpTopic(L"mshelp://windows/?id=0acda837-dacc-4a88-bb01-43dc816ad382");
          break;
      }
      break;
  }
  return v5;
}
