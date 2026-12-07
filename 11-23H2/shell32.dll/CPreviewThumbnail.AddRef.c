/*
 * XREFs of ?AddRef@CPreviewThumbnail@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@SyncProviderRecycleBinsContainer@@UEAAKXZ
 */

__int64 __fastcall CPreviewThumbnail::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 32));
}
