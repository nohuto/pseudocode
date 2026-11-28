/*
 * XREFs of ?AddRef@CProperTreeModuleInner@@WCI@EAAKXZ @ 0x1801693D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeModuleInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 40));
}
