/*
 * XREFs of ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z
 * Callers:
 *     ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z
 * Callees:
 *     ??0CSimpleQueryWithLinguisticAlternatives@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CSimpleQueryWithLinguisticAlternatives@@QEAAJPEBGIIPEBQEBGI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        int *a4,
        const unsigned __int16 *const **a5,
        unsigned int *a6)
{
  CSimpleQueryWithLinguisticAlternatives *v10; // rax
  int v11; // ebx
  CSimpleQueryWithLinguisticAlternatives *v12; // rdi
  int v13; // r9d
  void *v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned int v17; // [rsp+28h] [rbp-30h]
  CSimpleQueryWithLinguisticAlternatives *v18; // [rsp+30h] [rbp-28h] BYREF
  CSimpleQueryWithLinguisticAlternatives *v19; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (CSimpleQueryWithLinguisticAlternatives *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v10;
  if ( v10 )
  {
    v12 = CSimpleQueryWithLinguisticAlternatives::CSimpleQueryWithLinguisticAlternatives(v10);
    v13 = *a4;
    v14 = (void *)*a3;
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
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v19);
  return (unsigned int)v11;
}
