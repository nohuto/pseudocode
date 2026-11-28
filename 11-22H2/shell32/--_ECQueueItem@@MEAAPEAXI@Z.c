/*
 * XREFs of ??_ECQueueItem@@MEAAPEAXI@Z @ 0x180558990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CQueueItem *__fastcall CQueueItem::`vector deleting destructor'(CQueueItem *this, char a2)
{
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
