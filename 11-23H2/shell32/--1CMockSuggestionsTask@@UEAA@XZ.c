/*
 * XREFs of ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18063B6F0
 * Callers:
 *     ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x18063B7F0 (--_ECMockSuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180063DDC (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMockSuggestionsTask::~CMockSuggestionsTask(CMockSuggestionsTask *this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  __int64 v4; // rax

  *(_QWORD *)this = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  v2 = 0;
  v3 = (_QWORD *)((char *)this + 80);
  if ( *((_QWORD *)this + 11) )
  {
    v4 = 0LL;
    do
    {
      CoTaskMemFree(*(LPVOID *)(*v3 + 8 * v4));
      v4 = ++v2;
    }
    while ( (unsigned __int64)v2 < *((_QWORD *)this + 11) );
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v3);
  if ( *((_QWORD *)this + 16) )
    ATL::AtlComPtrAssign((struct IUnknown **)this + 16, 0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 17);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 16);
  CoTaskMemFree(*((LPVOID *)this + 15));
  CoTaskMemFree(*((LPVOID *)this + 14));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v3);
  CRunnableTask::~CRunnableTask(this);
}
