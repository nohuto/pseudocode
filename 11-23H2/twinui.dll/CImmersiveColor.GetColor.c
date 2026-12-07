/*
 * XREFs of ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 * Callers:
 *     ??0CFilePickerController@@QEAA@XZ
 *     ??0CPickerController@@QEAA@XZ
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?IsLightTheme@CImmersiveColor@@SA_NXZ
 *     ?OnHintPaint@EdgeUiHint@@AEAAXPEAUHDC__@@@Z
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ
 *     ?ShowError@ProgressTile@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveColor::GetColor(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  GetUserColorPreference((__int64)&v3, 0LL);
  return GetColorFromPreference((__int64)&v3, a1, 0LL, 1LL);
}
