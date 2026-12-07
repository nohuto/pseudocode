/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ
 *     ?_DoAction@CSplitButton@@AEAAXH@Z
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ
 *     ?_RefreshButtons@CCommandModuleInner@@AEAAJXZ
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 *     ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z
 *     _lambda_b16a9e63397112e17e997b743180f37f_::operator()
 *     _lambda_d3a27e523a809b1c52c8d6d5d88d7b31_::operator()
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall DUI_GetElementRootHWND(struct DirectUI::Element *a1, HWND *a2)
{
  int ElementRootHWNDElement; // ecx
  HWND v4; // rax
  struct DirectUI::HWNDElement *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ElementRootHWNDElement = DUI_GetElementRootHWNDElement(a1, &v6);
  if ( ElementRootHWNDElement >= 0 )
  {
    v4 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::HWNDElement *))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0LL;
  }
  return (unsigned int)ElementRootHWNDElement;
}
