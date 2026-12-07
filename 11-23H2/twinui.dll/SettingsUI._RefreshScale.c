/*
 * XREFs of ?_RefreshScale@SettingsUI@@AEAAXXZ
 * Callers:
 *     ?OnListenedEvent@SettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z
 */

void __fastcall SettingsUI::_RefreshScale(SettingsUI *this)
{
  __int64 DisplayNode; // rax
  __int64 v3; // rax

  CDUIResourceManager::UpdateSheets(g_SettingsDUIResourceManager, DEVICE_SCALE_FACTOR_INVALID, this);
  DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode((__int64)this);
  InvalidateLayeredDescendants(v3);
}
