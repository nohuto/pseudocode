/*
 * XREFs of ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x18005E5D4
 * Callers:
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x18001C8AC (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18002AA00 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 *     ?_Render@CDUISizerElement@@AEAAJXZ @ 0x18005E414 (-_Render@CDUISizerElement@@AEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18005E6D8 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ @ 0x1800C33AC (-_UpdatePreviewButton@CCommandModuleInner@@AEAAXXZ.c)
 *     ?UpdateIcon@CSplitButton@@AEAAXH@Z @ 0x1803D1568 (-UpdateIcon@CSplitButton@@AEAAXH@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x1803D1C68 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1803D2A80 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180433850 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180433984 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804844E4 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18048A9A4 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18048C594 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DoPopupMenu@CInfoBar@@AEAAJXZ @ 0x18048FA08 (-_DoPopupMenu@CInfoBar@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z @ 0x180490408 (-_LaunchContextMenu@CPreviewBackground@@AEAAXPEBUMouseEvent@DirectUI@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1804906AC (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 *     ?GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z @ 0x18049093C (-GetHotZone@CDisplayElement@@QEAAXHPEAUtagRECT@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x180593784 (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1805E2C00 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x18005E62C (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
