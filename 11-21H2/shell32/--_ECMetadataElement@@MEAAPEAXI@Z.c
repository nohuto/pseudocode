/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x1800173B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMetadataElement@@MEAA@XZ @ 0x1800173E4 (--1CMetadataElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x110uLL);
  return this;
}
