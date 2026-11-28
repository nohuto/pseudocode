/*
 * XREFs of ?AddRef@CProperTreeHost@@WEI@EAAKXZ @ 0x18017C6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 72));
}
