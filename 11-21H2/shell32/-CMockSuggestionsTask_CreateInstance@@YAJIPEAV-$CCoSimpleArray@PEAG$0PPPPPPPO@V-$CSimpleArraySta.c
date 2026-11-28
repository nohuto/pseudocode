/*
 * XREFs of ?CMockSuggestionsTask_CreateInstance@@YAJIPEAV?$CCoSimpleArray@PEAG$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAG@@@@PEBG1PEAUITypeAheadProviderEventSink@@PEAU_GUID@@AEBU3@PEAPEAX@Z @ 0x18058D55C
 * Callers:
 *     ?GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18058D800 (-GetSuggestionsTask@CMockHistoryProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUI.c)
 *     ?GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x18058D860 (-GetSuggestionsTask@CMockLocalProvider@@UEAAJPEBGPEAUIQueryWithLinguisticAlternatives@@0IPEAUITy.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180026B28 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMockSuggestionsTask_CreateInstance(
        int a1,
        _QWORD *a2,
        const WCHAR *a3,
        const WCHAR *a4,
        LPUNKNOWN pUnk,
        _OWORD *a6,
        __int64 a7,
        __int64 a8)
{
  int v12; // edi
  char *v13; // rax
  char *v14; // rbx
  unsigned __int64 v15; // r13
  char *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // ebp
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // r9
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // r9
  const WCHAR *v28; // r8
  __int64 v29; // rdx
  __int64 v31; // [rsp+20h] [rbp-48h]
  __int64 v32; // [rsp+20h] [rbp-48h]
  __int64 v33; // [rsp+20h] [rbp-48h]
  char *v34; // [rsp+30h] [rbp-38h] BYREF

  v12 = -2147024882;
  v13 = (char *)operator new(0xA0uLL);
  v34 = v13;
  v14 = v13;
  if ( v13 )
  {
    *((_QWORD *)v13 + 5) = 1LL;
    *((_DWORD *)v13 + 12) = 0;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_DWORD *)v13 + 16) = 0;
    *(_QWORD *)v13 = &CMockSuggestionsTask::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v13 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v13 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v13 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v13 + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
    *((_QWORD *)v13 + 10) = 0LL;
    *((_QWORD *)v13 + 11) = 0LL;
    *((_QWORD *)v13 + 12) = 0LL;
    *((_QWORD *)v13 + 13) = 0LL;
    *((_QWORD *)v13 + 14) = 0LL;
    *((_QWORD *)v13 + 15) = 0LL;
    *((_QWORD *)v13 + 16) = 0LL;
    *((_QWORD *)v13 + 17) = 0LL;
    *((_DWORD *)v13 + 18) = a1;
    v15 = a2[1];
    v12 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
            (__int64)(v13 + 80),
            v15 + 1);
    v16 = v14;
    if ( v12 >= 0 )
    {
      if ( CoMarshalInterThreadInterfaceInStream(&IID_ITypeAheadProviderEventSink, pUnk, (LPSTREAM *)v14 + 16) < 0 )
        ATL::AtlComPtrAssign((struct IUnknown **)v14 + 17, pUnk);
      CoTaskMemFree(*((LPVOID *)v14 + 14));
      v19 = -1LL;
      do
        ++v19;
      while ( a3[v19] );
      v20 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, a3, v19, v31, (char **)v14 + 14);
      v21 = 0;
      v12 = v20;
      v16 = v14;
      if ( v20 >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)v14 + 15));
        v24 = -1LL;
        do
          ++v24;
        while ( a4[v24] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v23, v22, a4, v24, v32, (char **)v14 + 15);
        if ( v12 >= 0 )
        {
          if ( !v15 )
            goto LABEL_22;
          v26 = 0LL;
          do
          {
            v27 = -1LL;
            v28 = *(const WCHAR **)(*a2 + 8 * v26);
            do
              ++v27;
            while ( v28[v27] );
            v12 = _AllocStringWorker<CTCoAllocPolicy>(v26, (__int64)v25, v28, v27, v33, &v34);
            if ( v12 >= 0 )
            {
              v29 = *((_QWORD *)v14 + 11);
              if ( v29 != *((_QWORD *)v14 + 13)
                || (int)CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                          (__int64)(v14 + 80),
                          v29 + 1) >= 0 )
              {
                v25 = (_QWORD *)(*((_QWORD *)v14 + 10) + 8 * (*((_QWORD *)v14 + 11))++);
                if ( v25 )
                  *v25 = v34;
              }
            }
            v26 = ++v21;
          }
          while ( v21 < v15 );
          if ( v12 >= 0 )
          {
LABEL_22:
            v12 = (**(__int64 (__fastcall ***)(char *, __int64, __int64))v14)(v14, a7, a8);
            if ( v12 >= 0 )
              *((_OWORD *)v14 + 9) = *a6;
          }
        }
      }
    }
    (*(void (__fastcall **)(char *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v12;
}
