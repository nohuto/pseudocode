/*
 * XREFs of ??_ECAssocApplicationElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocApplicationElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocApplicationElement *__fastcall CAssocApplicationElement::`vector deleting destructor'(
        CAssocApplicationElement *this,
        char a2)
{
  CAssocApplicationElement::~CAssocApplicationElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
