/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x18006D740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x18000CF74 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
