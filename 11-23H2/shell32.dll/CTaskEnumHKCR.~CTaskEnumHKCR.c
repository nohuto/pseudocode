/*
 * XREFs of ??1CTaskEnumHKCR@@EEAA@XZ
 * Callers:
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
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
