/*
 * XREFs of ?AddRef@CPreviewThumbnailInner@@WDA@EAAKXZ @ 0x1801693F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 48));
}
