/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellVerbElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  CAssocShellVerbElement::~CAssocShellVerbElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
