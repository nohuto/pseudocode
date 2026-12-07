/*
 * XREFs of ??_ECAssocExtensionElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocProgidElement@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocExtensionElement *__fastcall CAssocExtensionElement::`vector deleting destructor'(
        CAssocExtensionElement *this,
        char a2)
{
  CAssocProgidElement::~CAssocProgidElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
