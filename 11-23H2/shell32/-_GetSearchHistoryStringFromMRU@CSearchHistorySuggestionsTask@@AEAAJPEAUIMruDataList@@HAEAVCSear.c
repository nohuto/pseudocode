/*
 * XREFs of ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AEAAJPEAUIMruDataList@@HAEAVCSearchHistoryString@@PEA_N@Z @ 0x1806395BC
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1806396E8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800880B4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1806386F8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
        const unsigned __int16 **this,
        struct IMruDataList *a2,
        unsigned int a3,
        struct CSearchHistoryString *a4,
        bool *a5)
{
  unsigned __int16 *v9; // rbx
  int String; // edi
  void *v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  if ( (*(int (__fastcall **)(struct IMruDataList *, _QWORD, _QWORD, void **))(*(_QWORD *)a2 + 64LL))(a2, a3, 0LL, &v12) < 0 )
  {
    String = 0;
    *a5 = 0;
  }
  else
  {
    *a5 = 1;
    v9 = 0LL;
    pv = 0LL;
    if ( is_mul_ok((unsigned int)v12, 1uLL) )
    {
      String = CTCoAllocPolicy::Alloc((void *)(unsigned int)v12, 1, (unsigned int)v12, &pv);
      if ( String < 0 )
      {
        v9 = (unsigned __int16 *)pv;
      }
      else
      {
        v9 = (unsigned __int16 *)pv;
        String = (*(__int64 (__fastcall **)(struct IMruDataList *, _QWORD, LPVOID, _QWORD))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   a3,
                   pv,
                   (unsigned int)v12);
        if ( String >= 0 )
        {
          if ( v9[((unsigned int)v12 >> 1) - 1] )
            String = -2147024809;
          else
            String = CSearchHistoryString::FromQueryString(a4, this[15], v9);
        }
      }
    }
    else
    {
      String = -2147024362;
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)String;
}
