/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPreviewThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

int __fastcall CPreviewThumbnail::QueryInterface(__int64 a1, IID *a2, void **a3)
{
  return CPreviewThumbnail::QueryInterface((CPreviewThumbnail *)(a1 - 200), a2, a3);
}
