/*
 * XREFs of ?Release@CValuePtr@@QEAAXXZ
 * Callers:
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z
 *     ?_CountHandlerTypes@CAutoPlayHandlerChooser@@MEAAXPEAK0@Z
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ
 *     ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z
 *     ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z
 *     ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z
 *     ?_GetFirstTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ
 *     ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 *     ?_s_SortItemsProc@CSimpleAppList@@CAHPEBX0@Z
 *     ?_SetImage@CShellItemThumbnailElement@@AEAAJPEAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z
 *     ?_TileFromID@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@PEBG@Z
 *     ?_UpdateAccName@SharingUI@@AEAAXXZ
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 *     ?_WalkChildElements@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z
 *     ?ChangeWindowPosition@CHardwareButtonFlyout@@QEAAXXZ
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 *     ?CreateStyleParser@CDUIHost@@UEAAJPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?DUI_GetElementChild@@YAPEAVElement@DirectUI@@PEAV12@H@Z
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z
 *     ?DUI_GetLocalHeight@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocalWidth@@YAHPEAVElement@DirectUI@@@Z
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z
 *     ?getCurrentDefaultAppType@CImmersiveOpenWithUI@@AEAA?AW4AHTYPE@@XZ
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 *     ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z
 *     ?OnListenedEvent@CLockScreenApplicationFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 *     ?s_SetTileTooltip@@YAXPEAVElement@DirectUI@@@Z
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z
 *     ?SetElementHIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@@Z
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z
 *     CCollapsibleDeviceList::_ForEachTile__lambda_72f06672adee134c33d15203af2a4527___
 *     CCollapsibleDeviceList::_ForEachTile__lambda_86e65edf426afffa470f4e224475e24b___
 *     ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___
 * Callees:
 *     <none>
 */

void __fastcall CValuePtr::Release(CValuePtr *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    DirectUI::Value::Release(v1);
  }
}
