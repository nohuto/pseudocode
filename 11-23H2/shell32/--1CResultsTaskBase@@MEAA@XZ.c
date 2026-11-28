/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ @ 0x18063C18C
 * Callers:
 *     ??1CSearchHistorySuggestionsTask@@UEAA@XZ @ 0x180638F7C (--1CSearchHistorySuggestionsTask@@UEAA@XZ.c)
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x180638FE0 (--_GCResultsTaskBase@@MEAAPEAXI@Z.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18063A0EC (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CResultsTaskBase::~CResultsTaskBase(CResultsTaskBase *this)
{
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &CResultsTaskBase::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  for ( i = 0LL; i < *((_QWORD *)this + 11); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 10) + 8 * i));
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
