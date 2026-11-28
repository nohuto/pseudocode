/*
 * XREFs of ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x180373A14
 * Callers:
 *     ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803731C0 (-OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803F21B4 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

void __fastcall AccountActionsUI::_RefreshScale(AccountActionsUI *this)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax

  CDUIResourceManager::UpdateSheets(
    (CDUIResourceManager *)&g_AccountActionsDUIResourceManager,
    DEVICE_SCALE_FACTOR_INVALID,
    this);
  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(this);
  InvalidateLayeredDescendants(v3);
}
