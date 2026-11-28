/*
 * XREFs of SHFormatResMessageArgAlloc @ 0x18002571C
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x180025654 (-_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z.c)
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z @ 0x1801BC202 (-_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1801BD01E (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 *     ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z @ 0x18028CCC0 (-OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A9B94 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x18036125C (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1804064D0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x180437910 (-GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180437F70 (-GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetLabel@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180438850 (-GetLabel@CAutoplayContentHandler@@UEAAJPEAPEAG@Z.c)
 *     ?GetTooltip@CAutoplayContentHandler@@UEAAJPEAPEAG@Z @ 0x180438C90 (-GetTooltip@CAutoplayContentHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x18043D874 (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x18043DA64 (-_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804EA554 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804EB0D4 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x1804EB940 (-_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z.c)
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x180531E8C (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x180533150 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x180534428 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z @ 0x180534770 (-_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z.c)
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z @ 0x180534DA0 (-_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z.c)
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z @ 0x180534E1C (-_SetWindowCaption@@YAJPEAUHWND__@@I@Z.c)
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z @ 0x180534E98 (-_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x180536634 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180537240 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAllocVA @ 0x1800257D0 (SHFormatResMessageArgAllocVA.c)
 */

__int64 SHFormatResMessageArgAlloc(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return SHFormatResMessageArgAllocVA(a1, a2, a3, (__int64 *)va);
}
