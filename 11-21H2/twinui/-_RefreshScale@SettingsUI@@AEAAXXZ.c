/*
 * XREFs of ?_RefreshScale@SettingsUI@@AEAAXXZ @ 0x18036B7C0
 * Callers:
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18036B370 (-OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803F21B4 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall SettingsUI::_RefreshScale(SettingsUI *this)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_SettingsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
