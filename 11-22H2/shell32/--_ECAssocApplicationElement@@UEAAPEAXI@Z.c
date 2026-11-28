/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z @ 0x1800655D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocApplicationElement@@UEAA@XZ @ 0x18006560C (--1CAssocApplicationElement@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
