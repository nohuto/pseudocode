/*
 * XREFs of ?OnSelectionChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 */

__int64 __fastcall CPreviewThumbnailInner::OnSelectionChanged(CPreviewThumbnailInner *this)
{
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 240), 0, 0);
}
