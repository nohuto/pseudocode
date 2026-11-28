/*
 * XREFs of ??$_Emplace_reallocate@PEBW4byte@gsl@@_J@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@QEAAPEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAPEBW4byte@3@$$QEA_J@Z @ 0x1801DD920
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z @ 0x1801E0F94 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEAVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18006A854 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800B7034 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAXQEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_K1@Z @ 0x1801E2184 (-_Change_array@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$.c)
 */

char *__fastcall std::vector<gsl::span<enum gsl::byte const,-1>>::_Emplace_reallocate<enum gsl::byte const *,__int64>(
        char **a1,
        char *a2,
        __int64 *a3,
        __int64 *a4)
{
  char *v6; // rbx
  signed __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r13
  size_t size_of; // rax
  char *v12; // rax
  char *v13; // rdi
  char *v14; // rsi
  char *v15; // rdx
  char *v16; // rax
  char *v17; // rcx
  char *v18; // rcx
  signed __int64 v19; // rax
  char *result; // rax
  char *v21; // [rsp+20h] [rbp-38h]
  __int64 v22; // [rsp+60h] [rbp+8h]

  v6 = a2;
  v8 = a2 - *a1;
  v9 = (a1[1] - *a1) >> 4;
  if ( v9 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v22 = v9 + 1;
  v10 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v9 + 1);
  size_of = std::_Get_size_of_n<16>(v10);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v21 = v12;
  try
  {
    v14 = &v12[v8 & 0xFFFFFFFFFFFFFFF0uLL];
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v14,
      *a3,
      *a4);
    v15 = a1[1];
    v16 = *a1;
    v17 = v13;
    if ( v6 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_OWORD *)v17 = *(_OWORD *)v16;
        v17 += 16;
        v16 += 16;
      }
    }
    else
    {
      while ( v16 != v6 )
      {
        *(_OWORD *)v17 = *(_OWORD *)v16;
        v17 += 16;
        v16 += 16;
      }
      v18 = a1[1];
      if ( v6 != v18 )
      {
        v19 = v14 + 16 - v6;
        do
        {
          *(_OWORD *)&v6[v19] = *(_OWORD *)v6;
          v6 += 16;
        }
        while ( v6 != v18 );
      }
    }
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Change_array(a1, v13, v22, v10);
    result = v14;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v21, 16 * v10);
    throw;
  }
  return result;
}
