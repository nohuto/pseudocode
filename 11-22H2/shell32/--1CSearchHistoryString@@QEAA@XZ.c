/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ @ 0x180639990
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18063A138 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1 @ 0x18063A39B (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$1.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x18063A8A0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0 @ 0x18063AA1F (_CSearchHistoryStoreEntryTask--InternalResumeRT_--_1_--dtor$0.c)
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
