/*
 * XREFs of ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callers:
 *     ?_ClearPaneAndSetDefaults@CPreviewMetadataInner@@AEAAXXZ
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?Create@BannerV1@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CDetailsContainer@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewThumbnailInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CPreviewTitleAreaInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@CSaveDialogPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?Dispatch@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?Dispatch@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DUI_CreateElementFromResource@@YAJPEAUHINSTANCE__@@IPEBGPEAVElement@DirectUI@@2PEAKPEAPEAV23@PEAUIUnknown@@W4DUI_PARSER_LOAD_FLAGS@@@Z
 *     ?Inform@CInfoBarHostModuleInner@@UEAAJPEAUIInfoBarMessage@@@Z
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnEvent@CControlPanelNavModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?_DUI_CreateParserFromResourceNoCallback@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_CreateParserWithCallbackFromResource@@YAJPEAUHINSTANCE__@@IW4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@P6APEAVValue@5@PEBGPEAX@Z5@Z
 */

__int64 __fastcall DUI_CreateParserFromResource(
        __int64 a1,
        __int16 a2,
        enum DEVICE_SCALE_FACTOR a3,
        __int64 a4,
        HWND a5,
        struct DirectUI::DUIXmlParser **a6)
{
  *a6 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    return DUI_CreateParserWithCallbackFromResource(
             a1,
             a2,
             (enum DEVICE_SCALE_FACTOR)DUI_ShellStyleSheet_GetSheetCB,
             (__int64)a5,
             a6,
             (struct DirectUI::Value *(*)(const unsigned __int16 *, void *))DUI_ShellStyleSheet_GetSheetCB,
             0LL);
  }
  else
  {
    return _DUI_CreateParserFromResourceNoCallback(a1, a2, a3, (__int64)a5, a6);
  }
}
