/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18058DF7C
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18058ADD0 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18058C6D8 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180049A84 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x18058B764 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CResultsTaskBase::_Initialize(
        CResultsTaskBase *this,
        WCHAR *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4,
        struct ITypeAheadProviderEventSink *a5,
        unsigned int a6)
{
  unsigned int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  unsigned int v16; // r15d
  __int64 v17; // rdx
  unsigned __int16 **v18; // rdx
  __int64 (__fastcall *v19)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *); // rbx
  __int64 v20; // rdx
  unsigned __int16 **v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+20h] [rbp-38h]
  unsigned int v27; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v28; // [rsp+38h] [rbp-20h] BYREF
  struct ITypeAheadProviderEventSink *v29; // [rsp+40h] [rbp-18h] BYREF
  LPVOID pv[2]; // [rsp+48h] [rbp-10h] BYREF

  v29 = a5;
  v10 = 0;
  v27 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v27);
    v10 = v27;
  }
  v11 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
          (__int64)this + 80,
          v10 + 1);
  if ( v11 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 14));
    v14 = -1LL;
    v15 = -1LL;
    do
      ++v15;
    while ( a2[v15] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a2, v15, v25, (char **)this + 14);
    if ( v11 >= 0 )
    {
      v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, &v28);
      v16 = 0;
      if ( v11 >= 0 )
      {
        v17 = *((_QWORD *)this + 11);
        if ( v17 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                    (__int64)this + 80,
                    v17 + 1) >= 0 )
        {
          v18 = (unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
          if ( v18 )
            *v18 = v28;
        }
        while ( v16 < v27 )
        {
          pv[0] = 0LL;
          v19 = *(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v11 = v19(a4, v16, pv);
          if ( v11 >= 0 )
          {
            v11 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((WCHAR *)pv[0], &v28);
            if ( v11 >= 0 )
            {
              v20 = *((_QWORD *)this + 11);
              if ( v20 != *((_QWORD *)this + 13)
                || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (__int64)this + 80,
                          v20 + 1) >= 0 )
              {
                v21 = (unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * (*((_QWORD *)this + 11))++);
                if ( v21 )
                  *v21 = v28;
              }
              v28 = 0LL;
            }
          }
          CoTaskMemFree(pv[0]);
          ++v16;
          if ( v11 < 0 )
            return (unsigned int)v11;
        }
        CoTaskMemFree(*((LPVOID *)this + 15));
        do
          ++v14;
        while ( a3[v14] );
        v11 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, a3, v14, v26, (char **)this + 15);
        if ( v11 >= 0 )
        {
          LODWORD(pv[0]) = 1;
          Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 9);
          v11 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (__int64 *)this + 9,
                  (__int64)&GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  &v29,
                  (unsigned int *)pv);
          if ( v11 >= 0 )
            *((_DWORD *)this + 32) = a6;
        }
      }
    }
  }
  return (unsigned int)v11;
}
