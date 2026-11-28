/*
 * XREFs of ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68
 * Callers:
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ?ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@tip2@@@3@@Z @ 0x18011F928 (-ConsumeReportingData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UAggregateRepo.c)
 *     ?PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ @ 0x18017437C (-PruneBins@TipRegistryEnrichedAggregateResultsStorage@details@tip2@@QEBAJXZ.c)
 *     ?ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV?$vector_nothrow@I@2@@Z @ 0x1801744D4 (-ReadEnrichedTestCaseIds@details@tip2@@YAJAEAV-$vector_nothrow@I@2@@Z.c)
 * Callees:
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIQEAI0U?$less@X@0@@Z @ 0x180105130 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIQEAI0U-$less@X@0@@Z.c)
 *     ??$_Sort_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0_JU?$less@X@0@@Z @ 0x180106C68 (--$_Sort_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0_JU-$less@X@0@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x180106D58 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 *     ??$_Make_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x180170C90 (--$_Make_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI0U?$less@X@0@@Z @ 0x1801714AC (--$_Sort_heap_unchecked@PEAIU-$less@X@std@@@std@@YAXPEAI0U-$less@X@0@@Z.c)
 */

char *__fastcall std::_Sort_unchecked<unsigned int *,std::less<void>>(char *a1, char *a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  char *v12; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  while ( 1 )
  {
    if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFFCuLL) <= 128 )
      return std::_Insertion_sort_unchecked<unsigned int *,std::less<void>>(a1, a2);
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<unsigned int *,std::less<void>>(&v12, a1, a2, a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v9) = v4;
    if ( (__int64)((v12 - a1) & 0xFFFFFFFFFFFFFFFCuLL) < (__int64)((a2 - (_BYTE *)Src) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(a1, v12, v5, v9);
      a1 = (char *)Src;
    }
    else
    {
      std::_Sort_unchecked<unsigned int *,std::less<void>>(Src, a2, v5, v9);
      a2 = v12;
    }
  }
  LOBYTE(a3) = v4;
  std::_Make_heap_unchecked<unsigned int *,std::less<void>>(a1, a2, a3);
  LOBYTE(v10) = v4;
  return (char *)std::_Sort_heap_unchecked<unsigned int *,std::less<void>>(v11, a2, v10);
}
