/*
 * XREFs of ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801674BC
 * Callers:
 *     ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800E8F80 (-OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800EADE0 (-OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800EEA20 (-OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@.c)
 *     ?OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180167B00 (-OnPropertyChanged@AutoPlayTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180268120 (-OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@H.c)
 *     ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802A69A0 (-OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?OnPropertyChanged@SettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036BC10 (-OnPropertyChanged@SettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18036FEF0 (-OnPropertyChanged@AccountsSettingsButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180393790 (-OnPropertyChanged@AnimatedTouchButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180394350 (-OnPropertyChanged@QuickLinkTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803943C0 (-OnPropertyChanged@SharableItemTile@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803962A0 (-OnPropertyChanged@SharableItemSelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall DirectUI::PropNotify::IsEqual(
        const struct DirectUI::PropertyInfo *a1,
        int a2,
        const struct DirectUI::PropertyInfo *(*a3)(void))
{
  return a1 == a3() && (*((_DWORD *)a1 + 2) & 3) == a2;
}
