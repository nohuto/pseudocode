/*
 * XREFs of ??_GCPreviewThumbnailInner@@MEAAPEAXI@Z @ 0x18006D800
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewThumbnailInner@@MEAA@XZ @ 0x180029194 (--1CPreviewThumbnailInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CPreviewThumbnailInner *__fastcall CPreviewThumbnailInner::`scalar deleting destructor'(
        CPreviewThumbnailInner *this,
        char a2)
{
  CPreviewThumbnailInner::~CPreviewThumbnailInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
