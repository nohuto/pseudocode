/*
 * XREFs of ??1CDeleteDiskCacheTask@@EEAA@XZ
 * Callers:
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z
 */

void __fastcall CDeleteDiskCacheTask::~CDeleteDiskCacheTask(CDeleteDiskCacheTask *this)
{
  LPVOID *v2; // rcx

  *(_QWORD *)this = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v2 = (LPVOID *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CDeleteDiskCacheData::`scalar deleting destructor'(v2);
  }
  CRunnableTask::~CRunnableTask(this);
}
