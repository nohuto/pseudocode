/*
 * XREFs of ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180065F00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadata@@MEAA@XZ @ 0x180065F34 (--1CPreviewMetadata@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CPreviewMetadata *__fastcall CPreviewMetadata::`vector deleting destructor'(CPreviewMetadata *this, char a2)
{
  CPreviewMetadata::~CPreviewMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
