/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z @ 0x180043930
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x180042D50 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xC8uLL);
  return this;
}
