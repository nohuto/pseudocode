/*
 * XREFs of ?AddRef@CProperTreeModuleInner@@WCI@EAAKXZ @ 0x180134F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 40));
}
