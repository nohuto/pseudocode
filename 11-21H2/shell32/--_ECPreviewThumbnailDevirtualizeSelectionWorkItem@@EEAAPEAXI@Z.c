/*
 * XREFs of ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z @ 0x18047EB70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ @ 0x18047EB14 (--1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ.c)
 */

CPreviewThumbnailDevirtualizeSelectionWorkItem *__fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::`vector deleting destructor'(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this,
        char a2)
{
  CPreviewThumbnailDevirtualizeSelectionWorkItem::~CPreviewThumbnailDevirtualizeSelectionWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
