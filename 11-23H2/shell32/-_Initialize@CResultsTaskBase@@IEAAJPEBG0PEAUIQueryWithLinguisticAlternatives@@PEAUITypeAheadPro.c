/*
 * XREFs of ?_Initialize@CResultsTaskBase@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I@Z @ 0x18063C24C
 * Callers:
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0IPEAUITypeAheadProviderEventSink@@AEBU_GUID@@PEAPEAX@Z @ 0x1806390A0 (-CreateInstance@CSearchHistorySuggestionsTask@@SAJPEBG000PEAUIQueryWithLinguisticAlternatives@@0.c)
 *     ?_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITypeAheadProviderEventSink@@I0@Z @ 0x18063A9A8 (-_Initialize@CLocalMetadataResultsTask@@IEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@PEAUITyp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180052E00 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K0@Z @ 0x180067264 (-_EnsureCapacity@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStanda.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z @ 0x180639A30 (-TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z.c)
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
  _QWORD *v11; // rdi
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r9
  unsigned int v17; // r15d
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 **v20; // rdx
  __int64 (__fastcall *v21)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *); // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned __int16 **v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v28; // [rsp+20h] [rbp-48h]
  __int64 v29; // [rsp+20h] [rbp-48h]
  unsigned int v30; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v31; // [rsp+38h] [rbp-30h] BYREF
  struct ITypeAheadProviderEventSink *v32; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF

  v32 = a5;
  v10 = 0;
  v30 = 0;
  if ( a4 )
  {
    (*(void (__fastcall **)(struct IQueryWithLinguisticAlternatives *, unsigned int *))(*(_QWORD *)a4 + 48LL))(a4, &v30);
    v10 = v30;
  }
  v11 = (_QWORD *)((char *)this + 80);
  v12 = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
          (__int64)this + 80,
          v10 + 1);
  if ( v12 >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 14));
    v15 = -1LL;
    v16 = -1LL;
    do
      ++v16;
    while ( a2[v16] );
    v12 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a2, v16, v28, (char **)this + 14);
    if ( v12 >= 0 )
    {
      v12 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a2, &v31);
      v17 = 0;
      if ( v12 >= 0 )
      {
        v18 = *((_QWORD *)this + 11);
        if ( v18 != *((_QWORD *)this + 13)
          || (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                    (__int64)this + 80,
                    v18 + 1) >= 0 )
        {
          v19 = *((_QWORD *)this + 11);
          *((_QWORD *)this + 11) = v19 + 1;
          v20 = (unsigned __int16 **)(*v11 + 8 * v19);
          if ( v20 )
            *v20 = v31;
        }
        while ( v17 < v30 )
        {
          pv = 0LL;
          v21 = *(__int64 (__fastcall **)(struct IQueryWithLinguisticAlternatives *, _QWORD, LPVOID *))(*(_QWORD *)a4 + 56LL);
          CoTaskMemFree(0LL);
          v12 = v21(a4, v17, &pv);
          if ( v12 >= 0 )
          {
            v12 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace((WCHAR *)pv, &v31);
            if ( v12 >= 0 )
            {
              v22 = *((_QWORD *)this + 11);
              if ( v22 != *((_QWORD *)this + 13)
                || (int)CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::_EnsureCapacity(
                          (__int64)this + 80,
                          v22 + 1) >= 0 )
              {
                v23 = *((_QWORD *)this + 11);
                *((_QWORD *)this + 11) = v23 + 1;
                v24 = (unsigned __int16 **)(*v11 + 8 * v23);
                if ( v24 )
                  *v24 = v31;
              }
              v31 = 0LL;
            }
          }
          CoTaskMemFree(pv);
          ++v17;
          if ( v12 < 0 )
            return (unsigned int)v12;
        }
        CoTaskMemFree(*((LPVOID *)this + 15));
        do
          ++v15;
        while ( a3[v15] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v26, v25, a3, v15, v29, (char **)this + 15);
        if ( v12 >= 0 )
        {
          LODWORD(pv) = 1;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 9);
          v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  (__int64 *)this + 9,
                  (__int64)&GUID_342ecf84_d6d8_4eb5_9283_91a59d8a01f8,
                  &v32,
                  (unsigned int *)&pv);
          if ( v12 >= 0 )
            *((_DWORD *)this + 32) = a6;
        }
      }
    }
  }
  return (unsigned int)v12;
}
