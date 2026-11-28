/*
 * XREFs of __report_rangecheckfailure @ 0x1800EF2C8
 * Callers:
 *     ?_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801D110E (-_EnumerateBrowserApps@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     SheChangeDirExW @ 0x18024AA30 (SheChangeDirExW.c)
 *     StrTokEx @ 0x18024C114 (StrTokEx.c)
 *     ?_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z @ 0x180262934 (-_CleanUp@CCDBurn@@AEAAJPEAU_CMINVOKECOMMANDINFO@@H@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180266AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x18026AF7C (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802A7918 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A8538 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     SHChkDskDriveEx @ 0x1802AD8DC (SHChkDskDriveEx.c)
 *     ?_InitActCtxForCplModule@@YAPEAXPEBG@Z @ 0x1802D63DC (-_InitActCtxForCplModule@@YAPEAXPEBG@Z.c)
 *     ?DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180394990 (-DriveAttribsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039B774 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x180419960 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x180487914 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x180494980 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A3A50 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1804FD2EC (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 *     ?_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z @ 0x1804FD55C (-_GetQueryFromRange@CLinguisticAlternativeGenerator@@AEAAJPEAUITfRange@@KPEAPEAG@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D94E0 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x1806619C4 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1806790F0 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     __report_securityfailure @ 0x1800EF2E4 (__report_securityfailure.c)
 */

void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8LL);
}
