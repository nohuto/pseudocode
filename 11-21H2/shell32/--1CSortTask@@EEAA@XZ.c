/*
 * XREFs of ??1CSortTask@@EEAA@XZ @ 0x1804E08DC
 * Callers:
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x1804E0AF0 (--_ECSortTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x1802FC1B8 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z @ 0x1804E0134 (--$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z.c)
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
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)this + 11);
  CRunnableTask::~CRunnableTask(this);
}
