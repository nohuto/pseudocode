/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1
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
