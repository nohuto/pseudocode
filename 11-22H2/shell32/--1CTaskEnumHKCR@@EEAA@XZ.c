/*
 * XREFs of ??1CTaskEnumHKCR@@EEAA@XZ @ 0x18033AE30
 * Callers:
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x18033B010 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTaskEnumHKCR::~CTaskEnumHKCR(CTaskEnumHKCR *this)
{
  *(_QWORD *)this = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CRunnableTask::~CRunnableTask(this);
}
