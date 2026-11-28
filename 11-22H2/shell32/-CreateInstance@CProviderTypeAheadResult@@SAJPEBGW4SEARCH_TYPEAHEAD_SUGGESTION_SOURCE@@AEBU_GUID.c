/*
 * XREFs of ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x18063CF40
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18063A138 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x18063AF80 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x18063C5E0 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18063D060 (-QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x18063D0F0 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::CreateInstance(const WCHAR *a1, int a2, __int64 a3, void **a4)
{
  LPVOID v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  int FreeThreadedMarshaler; // edi
  __int64 v13; // [rsp+20h] [rbp-28h]

  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = &CProviderTypeAheadResult::`vftable';
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 4) = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = a2;
    CoTaskMemFree(*((LPVOID *)v7 + 1));
    v10 = -1LL;
    do
      ++v10;
    while ( a1[v10] );
    FreeThreadedMarshaler = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, a1, v10, v13, (char **)v7 + 1);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7, (LPUNKNOWN *)v7 + 3);
      if ( FreeThreadedMarshaler >= 0 )
        FreeThreadedMarshaler = CProviderTypeAheadResult::QueryInterface(
                                  (CProviderTypeAheadResult *)v7,
                                  &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                                  a4);
    }
    CProviderTypeAheadResult::Release((CProviderTypeAheadResult *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
