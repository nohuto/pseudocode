/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1806980D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180049B70 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
