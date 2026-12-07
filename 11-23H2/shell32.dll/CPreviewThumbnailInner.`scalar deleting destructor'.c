/*
 * XREFs of ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewThumbnailInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
