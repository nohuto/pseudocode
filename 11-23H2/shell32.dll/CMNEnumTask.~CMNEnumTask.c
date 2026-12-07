/*
 * XREFs of ??1CMNEnumTask@@EEAA@XZ
 * Callers:
 *     ??_GCMNEnumTask@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CTaskLock@@QEAAJXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

void __fastcall CMNEnumTask::~CMNEnumTask(CMNEnumTask *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CMNEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CTaskLock::Release(*((CTaskLock **)this + 9));
  CoTaskMemFree(*((LPVOID *)this + 11));
  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_FreeOrderItem, (void *)1);
    *((_QWORD *)this + 10) = 0LL;
  }
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 12);
  v3 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
