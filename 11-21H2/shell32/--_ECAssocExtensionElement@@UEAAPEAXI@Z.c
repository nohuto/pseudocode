/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z @ 0x180042F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocProgidElement@@MEAA@XZ @ 0x180042EAC (--1CAssocProgidElement@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x2F8uLL);
  return this;
}
