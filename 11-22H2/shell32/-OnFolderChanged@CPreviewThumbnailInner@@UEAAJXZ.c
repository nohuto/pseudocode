/*
 * XREFs of ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18050E5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewThumbnailInner::OnFolderChanged(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 240), 0, 0);
}
