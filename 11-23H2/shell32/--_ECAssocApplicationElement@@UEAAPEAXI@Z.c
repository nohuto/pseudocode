/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x180066A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocApplicationElement@@UEAA@XZ @ 0x180066A9C (--1CAssocApplicationElement@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAssocApplicationElement *__fastcall CAssocApplicationElement::`vector deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  CAssocApplicationElement::~CAssocApplicationElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE0uLL);
  return this;
}
