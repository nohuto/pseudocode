/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4594
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x18010FD50 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1801102BA (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x180198F4C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z @ 0x180366090 (-AddProgressUI@SettingsUI@@QEAAJPEBG@Z.c)
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z @ 0x18036719C (-_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z.c)
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z @ 0x18036A178 (-AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z.c)
 *     ?ShowError@ProgressTile@@QEAAJXZ @ 0x18038FB20 (-ShowError@ProgressTile@@QEAAJXZ.c)
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x18038FF64 (-_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x180390190 (-_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z @ 0x180390308 (-_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180396200 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x180396748 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803F47C0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
    return DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a3, a4);
  else
    return 2147500037LL;
}
