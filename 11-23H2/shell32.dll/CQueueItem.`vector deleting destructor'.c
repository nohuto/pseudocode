/*
 * XREFs of ??_ECQueueItem@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CQueueItem *__fastcall CQueueItem::`vector deleting destructor'(CQueueItem *this, char a2)
{
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
