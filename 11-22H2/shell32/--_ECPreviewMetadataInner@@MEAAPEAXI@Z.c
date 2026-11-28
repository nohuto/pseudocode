/*
 * XREFs of ??_ECPreviewMetadataInner@@MEAAPEAXI@Z @ 0x18006D800
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadataInner@@MEAA@XZ @ 0x18003F5C0 (--1CPreviewMetadataInner@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CPreviewMetadataInner *__fastcall CPreviewMetadataInner::`vector deleting destructor'(
        CPreviewMetadataInner *this,
        char a2)
{
  CPreviewMetadataInner::~CPreviewMetadataInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x178uLL);
  return this;
}
