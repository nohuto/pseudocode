/*
 * XREFs of ??_ECFrameWorkItem@@MEAAPEAXI@Z @ 0x18064FA90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CFrameWorkItem *__fastcall CFrameWorkItem::`vector deleting destructor'(CFrameWorkItem *this, char a2)
{
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
