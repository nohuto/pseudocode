/*
 * XREFs of ?AddRef@CInfoPane@@W7EAAKXZ @ 0x180169370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPane::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 8));
}
