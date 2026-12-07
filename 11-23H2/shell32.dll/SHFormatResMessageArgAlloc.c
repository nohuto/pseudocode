/*
 * XREFs of SHFormatResMessageArgAlloc
 * Callers:
 *     ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitPath@CItemTile@@AEAAJPEBUCONFIRM_CONFLICT_ITEM@@_N@Z
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z
 *     ?_SetElement@@YAJPEAVElement@DirectUI@@PEBGI@Z
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z
 *     ?_SetTileAccName@OperationTileElement@@AEAAJPEBG0@Z
 *     ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z
 *     ?_SetWindowCaption@@YAJPEAUHWND__@@I@Z
 *     ?_SetWindowCaptionWithProgress@@YAJPEAUHWND__@@III@Z
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z
 *     ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z
 *     ?GetDescription@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetLabel@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?GetTooltip@CAutoplayContentHandler@@UEAAJPEAPEAG@Z
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z
 *     ?OnGetToolTip@CScopeDialog@@UEAAJPEAUIShellItem@@PEAGH@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 * Callees:
 *     SHFormatResMessageArgAllocVA
 */

__int64 SHFormatResMessageArgAlloc(HMODULE a1, unsigned int a2, WCHAR *a3, ...)
{
  __int64 v4; // [rsp+20h] [rbp-8h]
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return SHFormatResMessageArgAllocVA(a1, a2, a3, va, v4);
}
