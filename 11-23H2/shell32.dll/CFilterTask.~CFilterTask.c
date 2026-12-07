/*
 * XREFs of ??1CFilterTask@@EEAA@XZ
 * Callers:
 *     ??_GCFilterTask@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 */

void __fastcall CFilterTask::~CFilterTask(CFilterTask *this)
{
  *(_QWORD *)this = &CFilterTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  SafeRelease<IItemSetOperationCallback>((__int64 *)this + 9);
  SafeRelease<IItemStore>((__int64 *)this + 12);
  SafeRelease<IItemFilter>((__int64 *)this + 13);
  SafeRelease<IViewStateInfo>((__int64 *)this + 14);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 10);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 11);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 17);
  CRunnableTask::~CRunnableTask(this);
}
