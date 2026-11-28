/*
 * XREFs of ??_ECPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAAPEAXI@Z @ 0x18050E0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ @ 0x18050E094 (--1CPreviewThumbnailDevirtualizeSelectionWorkItem@@EEAA@XZ.c)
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
