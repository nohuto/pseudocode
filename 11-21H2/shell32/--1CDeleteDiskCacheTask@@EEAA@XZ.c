/*
 * XREFs of ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x18055E728
 * Callers:
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1801761C0 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x18055E794 (--_GCDeleteDiskCacheData@@QEAAPEAXI@Z.c)
 */

void __fastcall CDeleteDiskCacheTask::~CDeleteDiskCacheTask(CDeleteDiskCacheTask *this, unsigned int a2)
{
  CDeleteDiskCacheData *v3; // rcx

  *(_QWORD *)this = &CDeleteDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v3 = (CDeleteDiskCacheData *)*((_QWORD *)this + 9);
  if ( v3 )
    CDeleteDiskCacheData::`scalar deleting destructor'(v3, a2);
  CRunnableTask::~CRunnableTask(this);
}
