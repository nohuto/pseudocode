/*
 * XREFs of SHFusionDialogBoxIndirectParam @ 0x1801648F8
 * Callers:
 *     RunFileDlg @ 0x18031E4E0 (RunFileDlg.c)
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343208 (-DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     SHBrowseForFolderA @ 0x180347840 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180347B00 (SHBrowseForFolderW.c)
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z @ 0x1804ACD04 (-SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1805379D8 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x180558E90 (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x18058AF90 (-ShowDialog@IndividualConflictsDialogHWNDElement@@SA-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUH.c)
 * Callees:
 *     DelayLoadCC @ 0x1800B1308 (DelayLoadCC.c)
 *     SHActivateContext @ 0x1800B13B0 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800B35C0 (SHDeactivateContext.c)
 */

INT_PTR __fastcall SHFusionDialogBoxIndirectParam(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW hDialogTemplate,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  INT_PTR v10; // rbx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !SHActivateContext(ulCookie) )
    return 0LL;
  if ( g_hActCtx != (HANDLE)-3LL )
    DelayLoadCC();
  v10 = DialogBoxIndirectParamW(hInstance, hDialogTemplate, hWndParent, lpDialogFunc, dwInitParam);
  SHDeactivateContext(ulCookie[0]);
  return v10;
}
