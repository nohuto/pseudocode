/*
 * XREFs of ?AddRef@CPreviewThumbnailInner@@WDA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@SyncProviderRecycleBinsContainer@@UEAAKXZ
 */

__int64 __fastcall CPreviewThumbnailInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 48));
}
