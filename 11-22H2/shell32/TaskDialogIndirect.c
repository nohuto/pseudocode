/*
 * XREFs of TaskDialogIndirect @ 0x18068CBC4
 * Callers:
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180109B1C (-ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z @ 0x180109D18 (-ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180109F10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x180113F94 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18011E8EC (MessageBoxHelper--TaskDialogIndirectScaled_1.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_2 @ 0x180125A6C (MessageBoxHelper--TaskDialogIndirectScaled_2.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x1802A96E0 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHFormatDrive @ 0x1802ADDB0 (SHFormatDrive.c)
 *     TestHook_SimpleShellMessageBox @ 0x180335BA0 (TestHook_SimpleShellMessageBox.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18036125C (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18038CAFC (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z @ 0x180412DB0 (-DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18042743C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x180427BD4 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180430DF0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x18043FDD0 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1804462F8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18047A664 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1804D3120 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x18053A0B8 (-Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x18053B6CC (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180540A30 (-CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z.c)
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180540C9C (-CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x1805A6834 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1806246BC (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1806247AC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ShowUnindexableLocationDialog @ 0x18063190C (ShowUnindexableLocationDialog.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall TaskDialogIndirect(
        const TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        BOOL *pfVerificationFlagChecked)
{
  __int64 (__fastcall *v4)(const TASKDIALOGCONFIG *, int *, int *, BOOL *); // rax

  v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180824D68;
  if ( qword_180824D68 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D68, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180824D68;
  }
  if ( v4 )
    return v4(pTaskConfig, pnButton, pnRadioButton, pfVerificationFlagChecked);
  else
    return -2147467259;
}
