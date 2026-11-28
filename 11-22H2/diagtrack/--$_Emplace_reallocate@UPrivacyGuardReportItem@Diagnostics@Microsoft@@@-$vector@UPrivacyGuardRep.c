/*
 * XREFs of ??$_Emplace_reallocate@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180189724
 * Callers:
 *     ?push_back@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@@Z @ 0x18018E5F4 (-push_back@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardRep.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EA@@std@@YA_K_K@Z @ 0x1800DEA08 (--$_Get_size_of_n@$0EA@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEBA_K_K@Z @ 0x180163854 (-_Calculate_growth@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacy.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801896EC (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x180189A98 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Emplace_reallocate<Microsoft::Diagnostics::PrivacyGuardReportItem>(
        Microsoft::Diagnostics::PrivacyGuardReportItem **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  size_t size_of; // rax
  char *v11; // rax
  Microsoft::Diagnostics::PrivacyGuardReportItem *v12; // rdi
  char *v13; // r15
  char *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  char *result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::PrivacyGuardReportItem *v19; // [rsp+70h] [rbp+8h]

  v6 = a2 - (char *)*a1;
  v7 = (a1[1] - *a1) >> 6;
  if ( v7 == 0x3FFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<64>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)v11;
  v18 = v11;
  v13 = &v11[v6 & 0xFFFFFFFFFFFFFFC0uLL];
  try
  {
    *(_OWORD *)v13 = *(_OWORD *)a3;
    *((_QWORD *)v13 + 2) = 0LL;
    *((_QWORD *)v13 + 4) = 0LL;
    *((_QWORD *)v13 + 5) = 0LL;
    *((_OWORD *)v13 + 1) = *(_OWORD *)(a3 + 16);
    *((_OWORD *)v13 + 2) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(a3 + 32) = 0LL;
    *(_QWORD *)(a3 + 40) = 7LL;
    *(_WORD *)(a3 + 16) = 0;
    *((_QWORD *)v13 + 6) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_QWORD *)v13 + 6) = *(_QWORD *)(a3 + 48);
    *((_QWORD *)v13 + 7) = *(_QWORD *)(a3 + 56);
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 0LL;
    v19 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)v13;
    v14 = (char *)a1[1];
    v15 = v11;
    v16 = (char *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v16, a2, v11);
      v19 = v12;
      v15 = v13 + 64;
      v14 = (char *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::PrivacyGuardReportItem *>(v16, v14, v15);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFC0uLL);
    }
    *a1 = v12;
    a1[1] = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v12 + 64 * v8);
    a1[2] = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v12 + 64 * v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
      v19,
      (Microsoft::Diagnostics::PrivacyGuardReportItem *)(v13 + 64));
    std::_Deallocate<16,0>(v18, v9 << 6);
    throw;
  }
  return result;
}
