/*
 * XREFs of ?AddRef@CProperTreeHost@@WBA@EAAKXZ @ 0x18017C160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 16));
}
