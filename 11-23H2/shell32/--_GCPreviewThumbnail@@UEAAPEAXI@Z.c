/*
 * XREFs of ??_GCPreviewThumbnail@@UEAAPEAXI@Z @ 0x180029FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1800295A8 (--1CElementWithSite@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CPreviewThumbnail *__fastcall CPreviewThumbnail::`scalar deleting destructor'(CPreviewThumbnail *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xF0uLL);
  return this;
}
