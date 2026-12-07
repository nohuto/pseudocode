/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 *     RunFileDlg
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 * Callees:
 *     ??1last_error_context@wil@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=2
void **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&(
        void **a1)
{
  void *v2; // rdi
  char v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v4 = 0;
    LastError = GetLastError();
    LocalFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v4);
  }
  *a1 = 0LL;
  return a1;
}
