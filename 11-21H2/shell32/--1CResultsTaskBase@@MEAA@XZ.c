/*
 * XREFs of ??1CResultsTaskBase@@MEAA@XZ @ 0x18058DEBC
 * Callers:
 *     ??1CSearchHistorySuggestionsTask@@UEAA@XZ @ 0x18058ACAC (--1CSearchHistorySuggestionsTask@@UEAA@XZ.c)
 *     ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x18058AD10 (--_GCResultsTaskBase@@MEAAPEAXI@Z.c)
 *     ??1CLocalMetadataResultsTask@@UEAA@XZ @ 0x18058BE1C (--1CLocalMetadataResultsTask@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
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
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9);
  CRunnableTask::~CRunnableTask(this);
}
