/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateDropTarget@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
