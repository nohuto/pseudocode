/*
 * XREFs of TaskDialogIndirect
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 *     ?DoDisplayDialogSync@ItemsUnavailableDialog@@QEAAJAEA_N@Z
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowIndexerConfirmationMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     ?ShowNoIndexerInAppMessage@@YAJPEAUHWND__@@PEBGII@Z
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_1
 *     MessageBoxHelper::TaskDialogIndirectScaled_2
 *     SHFormatDrive
 *     ShowUnindexableLocationDialog
 *     TestHook_SimpleShellMessageBox
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __stdcall TaskDialogIndirect(
        const TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton,
        BOOL *pfVerificationFlagChecked)
{
  __int64 (__fastcall *v4)(const TASKDIALOGCONFIG *, int *, int *, BOOL *); // rax

  v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180824DA8;
  if ( qword_180824DA8 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DA8, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(const TASKDIALOGCONFIG *, int *, int *, BOOL *))qword_180824DA8;
  }
  if ( v4 )
  {
    return v4(pTaskConfig, pnButton, pnRadioButton, pfVerificationFlagChecked);
  }
  else
  {
    return -2147467259;
  }
}
