/*
 * XREFs of ?AddRef@CPreviewThumbnail@@WCA@EAAKXZ @ 0x1801693B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnail::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 32));
}
