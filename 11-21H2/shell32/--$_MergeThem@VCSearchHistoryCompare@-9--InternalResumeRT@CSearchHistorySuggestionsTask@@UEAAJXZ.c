/*
 * XREFs of ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18058A940
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x18058A860 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     memmove_0 @ 0x180134717 (memmove_0.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAHAEBUSearchHistoryResultItem@3@0@Z @ 0x18058AD8C (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAH.c)
 */

void *__fastcall ____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rbp
  char *v11; // rsi
  char v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  void *result; // rax
  __int64 v19; // rax
  char *Src; // [rsp+60h] [rbp+8h]
  void *v21; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 24 * a3);
  v7 = 24 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = 0LL;
  v10 = 0LL;
  v11 = &v6[v7];
  v12 = 0;
  v13 = 0LL;
  do
  {
    v14 = v9 + 1;
    Src = v11;
    if ( (int)`CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
                v8,
                v13 + *(_QWORD *)(a1 + 16),
                v11) <= 0 )
    {
      v19 = v10;
      v13 += 24LL;
      ++v10;
      result = memmove_0(&v6[24 * v15], (const void *)(v16 + 24 * v19), 0x18uLL);
      if ( v10 == v5 )
        return result;
    }
    else
    {
      v21 = (void *)(v17 + 1);
      v11 += 24;
      memmove_0(&v6[24 * v15], Src, 0x18uLL);
      result = (void *)a4;
      if ( v21 == (void *)a4 )
      {
        result = memcpy_0(&v6[24 * v14], (const void *)(v13 + *(_QWORD *)(a1 + 16)), 24 * (a4 - v14));
        v12 = 1;
      }
    }
    v9 = v14;
  }
  while ( !v12 );
  return result;
}
