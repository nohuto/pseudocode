/*
 * XREFs of ??_ECMetadataElement@@MEAAPEAXI@Z @ 0x18050F4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CMetadataElement@@MEAA@XZ @ 0x18050F458 (--1CMetadataElement@@MEAA@XZ.c)
 */

CMetadataElement *__fastcall CMetadataElement::`vector deleting destructor'(CMetadataElement *this, char a2)
{
  CMetadataElement::~CMetadataElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
