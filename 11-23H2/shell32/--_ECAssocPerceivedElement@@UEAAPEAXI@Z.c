/*
 * XREFs of ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x1802AF750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18000CF74 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAssocPerceivedElement *__fastcall CAssocPerceivedElement::`vector deleting destructor'(
        CAssocPerceivedElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
