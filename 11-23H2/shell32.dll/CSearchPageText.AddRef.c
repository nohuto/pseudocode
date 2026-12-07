/*
 * XREFs of ?AddRef@CSearchPageText@@WBI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@SyncProviderRecycleBinsContainer@@UEAAKXZ
 */

__int64 __fastcall CSearchPageText::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 24));
}
