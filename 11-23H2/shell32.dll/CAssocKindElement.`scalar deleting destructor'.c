/*
 * XREFs of ??_GCAssocKindElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocKindElement *__fastcall CAssocKindElement::`scalar deleting destructor'(CAssocKindElement *this, char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
