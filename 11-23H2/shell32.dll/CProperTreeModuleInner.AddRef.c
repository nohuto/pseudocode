/*
 * XREFs of ?AddRef@CProperTreeModuleInner@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@SyncProviderRecycleBinsContainer@@UEAAKXZ
 */

__int64 __fastcall CProperTreeModuleInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 40));
}
