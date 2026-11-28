/*
 * XREFs of ??1?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAA@XZ @ 0x180639914
 * Callers:
 *     _CSearchHistorySuggestionsTask::InternalResumeRT_::_1_::dtor$2 @ 0x180639FD4 (_CSearchHistorySuggestionsTask--InternalResumeRT_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::~CCoSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>(
        __int64 a1)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  v2 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *v2 )
    {
      v4 = 0LL;
      do
      {
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 24LL;
      }
      while ( v3 < *v2 );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v2 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
