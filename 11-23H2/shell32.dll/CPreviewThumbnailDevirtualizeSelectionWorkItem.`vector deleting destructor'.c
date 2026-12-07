/*
 * XREFs of ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPreviewThumbnailDevirtualizeSelectionWorkItem *__fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::`vector deleting destructor'(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        char a2)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem::~CPreviewThumbnailDevirtualizeSelectionWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
