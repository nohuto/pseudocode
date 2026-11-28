/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x18000C630
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellVerbElement@@UEAA@XZ @ 0x18000CFF8 (--1CAssocShellVerbElement@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  CAssocShellVerbElement::~CAssocShellVerbElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xB8uLL);
  return this;
}
