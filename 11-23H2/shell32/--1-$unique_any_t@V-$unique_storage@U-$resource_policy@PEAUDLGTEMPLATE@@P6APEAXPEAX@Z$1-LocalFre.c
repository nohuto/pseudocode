/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112BC4
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800326CC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     _CProgressDialog::_SyncThreadProc_::_1_::dtor$0 @ 0x180187C7C (_CProgressDialog--_SyncThreadProc_--_1_--dtor$0.c)
 *     RunFileDlg @ 0x18031DCF0 (RunFileDlg.c)
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180342A18 (-DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     _CBrowseForFolder::DisplayDialog_::_1_::dtor$0 @ 0x180342B1E (_CBrowseForFolder--DisplayDialog_--_1_--dtor$0.c)
 *     SHBrowseForFolderA @ 0x180347050 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180347310 (SHBrowseForFolderW.c)
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z @ 0x1804AC414 (-SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z.c)
 *     _CConfirmationDlgBase::SHFusionDialogBoxParam_::_1_::dtor$0 @ 0x1804AC4DD (_CConfirmationDlgBase--SHFusionDialogBoxParam_--_1_--dtor$0.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180532AB0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     _CConflictResolutionDlg::ShowDialog_::_1_::dtor$0 @ 0x180532DE3 (_CConflictResolutionDlg--ShowDialog_--_1_--dtor$0.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x180537338 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     _CManageLibraryDialog::ShowDialog_::_1_::dtor$0 @ 0x1805374CE (_CManageLibraryDialog--ShowDialog_--_1_--dtor$0.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x1805585B0 (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 *     _CColumnDlg::ShowDialog_::_1_::dtor$0 @ 0x1805586BE (_CColumnDlg--ShowDialog_--_1_--dtor$0.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058A6B0 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 *     _IndividualConflictsDialogHWNDElement::ShowDialog_::_1_::dtor$0 @ 0x18058A8D6 (_IndividualConflictsDialogHWNDElement--ShowDialog_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>(a1);
}
