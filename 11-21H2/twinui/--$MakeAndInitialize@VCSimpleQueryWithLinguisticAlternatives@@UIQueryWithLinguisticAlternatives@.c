/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180365D00
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x180364CC0 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x180365DE8 (--0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x180365FEC (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  CSimpleQueryWithLinguisticAlternatives *v10; // rax
  int v11; // edi
  CSimpleQueryWithLinguisticAlternatives *v12; // rbx

  *a1 = 0LL;
  v10 = (CSimpleQueryWithLinguisticAlternatives *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(v10);
    v11 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v12, *a2, *a3, *a4, *a5, *a6);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CSimpleQueryWithLinguisticAlternatives *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
              a1);
    if ( v12 )
      (*(void (__fastcall **)(CSimpleQueryWithLinguisticAlternatives *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
