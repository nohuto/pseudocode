/*
 * XREFs of ??1CFilterTask@@EEAA@XZ @ 0x1804E0848
 * Callers:
 *     ??_GCFilterTask@@EEAAPEAXI@Z @ 0x1804E0A70 (--_GCFilterTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x1802FC1B8 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z @ 0x18035788C (--$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z.c)
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z @ 0x1804E0134 (--$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z.c)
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
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 10);
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 11);
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 17);
  CRunnableTask::~CRunnableTask(this);
}
