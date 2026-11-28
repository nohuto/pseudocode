/*
 * XREFs of ?AddRef@CProperTreeHost@@WEA@EAAKXZ @ 0x180146C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProperTreeHost::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 64));
}
