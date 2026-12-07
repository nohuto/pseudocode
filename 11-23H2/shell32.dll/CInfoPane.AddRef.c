/*
 * XREFs of ?AddRef@CInfoPane@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@SyncProviderRecycleBinsContainer@@UEAAKXZ
 */

__int64 __fastcall CInfoPane::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 8));
}
