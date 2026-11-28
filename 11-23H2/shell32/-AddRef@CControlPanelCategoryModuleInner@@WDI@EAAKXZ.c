/*
 * XREFs of ?AddRef@CControlPanelCategoryModuleInner@@WDI@EAAKXZ @ 0x18017C470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryModuleInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 56));
}
