/*
 * XREFs of ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x18004D700
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPreviewMetadata@@MEAA@XZ @ 0x18004D414 (--1CPreviewMetadata@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CPreviewMetadata *__fastcall CPreviewMetadata::`vector deleting destructor'(CPreviewMetadata *this, char a2)
{
  CPreviewMetadata::~CPreviewMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
