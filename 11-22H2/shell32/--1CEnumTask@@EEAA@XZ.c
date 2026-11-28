/*
 * XREFs of ??1CEnumTask@@EEAA@XZ @ 0x180579F44
 * Callers:
 *     ??_ECEnumTask@@EEAAPEAXI@Z @ 0x18057A270 (--_ECEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18003EBE8 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z @ 0x18034FE18 (--$SafeRelease@UIViewStateInfo@@@@YAXPEAPEAUIViewStateInfo@@@Z.c)
 *     ??$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z @ 0x1803DECF8 (--$SafeRelease@UIItemFilter@@@@YAXPEAPEAUIItemFilter@@@Z.c)
 *     ??$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z @ 0x1803DED30 (--$SafeRelease@UIItemStoreOwner@@@@YAXPEAPEAUIItemStoreOwner@@@Z.c)
 *     ??$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z @ 0x180579458 (--$SafeRelease@UIItemSetOperationCallback@@@@YAXPEAPEAUIItemSetOperationCallback@@@Z.c)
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
