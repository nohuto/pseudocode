/*
 * XREFs of ??_ECAssocPerceivedElement@@UEAAPEAXI@Z @ 0x18026C640
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ @ 0x180042D50 (--1CAssocShellElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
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
