/*
 * XREFs of ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ
 * Callers:
 *     ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z
 */

void __fastcall AccountsSettingsUI::_RefreshScale(AccountsSettingsUI *this)
{
  __int64 DisplayNode; // rax
  __int64 v3; // rax

  CDUIResourceManager::UpdateSheets((HWND *)g_AccountsSettingsDUIResourceManager, DEVICE_SCALE_FACTOR_INVALID, this);
  DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode((__int64)this);
  InvalidateLayeredDescendants(v3);
}
