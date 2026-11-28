/*
 * XREFs of ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x1802AF8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18002A354 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
