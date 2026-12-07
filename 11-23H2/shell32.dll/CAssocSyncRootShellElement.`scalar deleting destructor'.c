/*
 * XREFs of ??_GCAssocSyncRootShellElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAssocShellElement@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAssocSyncRootShellElement *__fastcall CAssocSyncRootShellElement::`scalar deleting destructor'(
        CAssocSyncRootShellElement *this,
        char a2)
{
  CAssocShellElement::~CAssocShellElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
