/*
 * XREFs of ??1CEnumTask@@EEAA@XZ
 * Callers:
 *     ??_ECEnumTask@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CEnumTask::~CEnumTask(CEnumTask *this)
{
  *(_QWORD *)this = &CEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CDSA_Base<int>::Destroy((struct _DSA **)this + 13);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 14);
  CDSA_Base<int>::Destroy((struct _DSA **)this + 22);
  SafeRelease<IItemStore>((__int64 *)this + 15);
  SafeRelease<IItemStoreOwner>((__int64 *)this + 16);
  SafeRelease<IItemFilter>((__int64 *)this + 12);
  SafeRelease<IItemSetOperationCallback>((__int64 *)this + 28);
  SafeRelease<IViewStateInfo>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 11));
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
  CRunnableTask::~CRunnableTask(this);
}
