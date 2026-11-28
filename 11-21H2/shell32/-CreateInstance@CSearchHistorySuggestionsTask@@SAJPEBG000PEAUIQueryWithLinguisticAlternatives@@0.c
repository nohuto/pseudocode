/*
 * XREFs of ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18058ADD0
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x180585EF0 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternativ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSearchHistorySuggestionsTask@@QEAA@XZ @ 0x18058AB38 (--0CSearchHistorySuggestionsTask@@QEAA@XZ.c)
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z @ 0x18058B6AC (-InitializeAppId@@YAJPEBG00PEAPEAG11@Z.c)
 *     ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18058DF7C (-_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadPro.c)
 */

__int64 __fastcall CSearchHistorySuggestionsTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        unsigned __int16 *a6,
        unsigned int a7,
        struct ITypeAheadProviderEventSink *a8,
        const struct _GUID *a9,
        void **a10)
{
  CSearchHistorySuggestionsTask *v14; // rax
  CSearchHistorySuggestionsTask *v15; // rbx
  CResultsTaskBase *v16; // rax
  LPVOID *v17; // r14
  int v18; // ebx

  v14 = (CSearchHistorySuggestionsTask *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v14;
  if ( v14
    && (memset_0(v14, 0, 0xA0uLL),
        v16 = CSearchHistorySuggestionsTask::CSearchHistorySuggestionsTask(v15),
        (v17 = (LPVOID *)v16) != 0LL) )
  {
    v18 = CResultsTaskBase::_Initialize(v16, a4, a6, a5, a8, a7);
    if ( v18 >= 0 )
    {
      CoTaskMemFree(v17[19]);
      CoTaskMemFree(v17[18]);
      CoTaskMemFree(v17[17]);
      v18 = InitializeAppId(
              a1,
              a2,
              a3,
              (unsigned __int16 **)v17 + 17,
              (unsigned __int16 **)v17 + 18,
              (unsigned __int16 **)v17 + 19);
      if ( v18 >= 0 )
        v18 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v17)(v17, a9, a10);
    }
    (*((void (__fastcall **)(LPVOID *))*v17 + 2))(v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v18;
}
