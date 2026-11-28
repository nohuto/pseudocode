/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x180361070
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x180360020 (-SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ @ 0x180361174 (--0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z @ 0x18036136C (-RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  void *v10; // rax
  int v11; // ebx
  CSimpleQueryWithLinguisticAlternatives *v12; // rdi
  unsigned int v13; // r9d
  unsigned int v14; // r8d
  const unsigned __int16 *v15; // rdx
  unsigned int v17; // [rsp+28h] [rbp-30h]
  CSimpleQueryWithLinguisticAlternatives *v18; // [rsp+30h] [rbp-28h] BYREF
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives((CSimpleQueryWithLinguisticAlternatives *)v10);
    v13 = *a4;
    v14 = *a3;
    v19 = 0LL;
    v17 = *a6;
    v15 = *a2;
    v18 = v12;
    v11 = CSimpleQueryWithLinguisticAlternatives::RuntimeClassInitialize(v12, v15, v14, v13, *a5, v17);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(CSimpleQueryWithLinguisticAlternatives *, GUID *, _QWORD *))v12)(
              v12,
              &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7,
              a1);
      (*(void (__fastcall **)(CSimpleQueryWithLinguisticAlternatives *))(*(_QWORD *)v12 + 16LL))(v12);
      return (unsigned int)v11;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v18);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
  return (unsigned int)v11;
}
