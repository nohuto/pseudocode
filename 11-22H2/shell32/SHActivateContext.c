/*
 * XREFs of SHActivateContext @ 0x1800B13B0
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800362FC (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     SHFusionCreateWindow @ 0x18005B294 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x1800B134C (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     SHFusionCreateDialogParam @ 0x1800B351C (SHFusionCreateDialogParam.c)
 *     SHFusionCreateDialogIndirectParam @ 0x180164868 (SHFusionCreateDialogIndirectParam.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     LinkWindow_RegisterClass @ 0x180327880 (LinkWindow_RegisterClass.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18038CAFC (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803FE624 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180416820 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x180430DF0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180521340 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052F254 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18053170C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1805BE20C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1806246BC (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1806247AC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18066C2E4 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreatePropertySheetPageW @ 0x18068C0E0 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x18068C2A4 (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x18068C9F0 (SHFusionTaskDialogIndirect.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800B1200 (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    return ActivateActCtx(v2, a1);
  if ( !hModule )
    return 1;
  if ( hModule != (HMODULE)-1LL )
  {
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
      return ActivateActCtx(v2, a1);
    return 1;
  }
  return 0;
}
