/*
 * XREFs of ?AddRef@CSaveDialogPreviewMetadataInner@@WLA@EAAKXZ @ 0x18017BBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::AddRef(__int64 a1)
{
  return SyncProviderRecycleBinsContainer::AddRef((SyncProviderRecycleBinsContainer *)(a1 - 176));
}
