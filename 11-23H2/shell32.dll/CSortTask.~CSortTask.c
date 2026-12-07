/*
 * XREFs of ??1CSortTask@@EEAA@XZ
 * Callers:
 *     ??_ECSortTask@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 */

void __fastcall CSortTask::~CSortTask(CSortTask *this)
{
  *(_QWORD *)this = &CSortTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  SafeRelease<IViewStateInfo>((__int64 *)this + 12);
  SafeRelease<IItemSetOperationCallback>((__int64 *)this + 9);
  SafeRelease<IItemStore>((__int64 *)this + 10);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 11);
  CRunnableTask::~CRunnableTask(this);
}
