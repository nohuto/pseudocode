/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?_InitItem@SettingsButton@@AEAAJPEBG0PEAUIPopupBase@@PEAUICommandInvoker@@@Z
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z
 *     ?_InitUI@SharableItemTile@@AEAAJPEAUSHARABLE_ITEM_DISPLAY_INFO@@PEAUIShellTaskScheduler@@@Z
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z
 *     ?AddProgressUI@AccountsSettingsUI@@QEAAJPEBG_N@Z
 *     ?AddProgressUI@SettingsUI@@QEAAJPEBG@Z
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 *     ?ShowError@ProgressTile@@QEAAJXZ
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int64 a4)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax

  v7 = StrToID((__int64)a2);
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v7);
  if ( Descendent )
  {
    return DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a3, a4);
  }
  else
  {
    return 2147500037LL;
  }
}
