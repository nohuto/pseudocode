/*
 * XREFs of ??_GCDelegateDropTarget@@MEAAPEAXI@Z @ 0x1805EA960
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800310B8 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CDelegateDropTarget *__fastcall CDelegateDropTarget::`scalar deleting destructor'(CDelegateDropTarget *this, char a2)
{
  CDelegateDropTarget::~CDelegateDropTarget(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
