/*
 * XREFs of ?AddRef@CSearchPageText@@WBI@EAAKXZ @ 0x180169880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchPageText::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 24));
}
