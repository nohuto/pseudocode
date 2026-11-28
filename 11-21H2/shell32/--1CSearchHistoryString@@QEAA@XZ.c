/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ @ 0x18058AC70
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18058B418 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1 @ 0x18058B681 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$1.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18058BB80 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0 @ 0x18058BCFF (_CSearchHistoryStoreEntryTask--InternalResumeRT_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchHistoryString::~CSearchHistoryString(CSearchHistoryString *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  CoTaskMemFree(v2);
  CoTaskMemFree(*(LPVOID *)this);
}
