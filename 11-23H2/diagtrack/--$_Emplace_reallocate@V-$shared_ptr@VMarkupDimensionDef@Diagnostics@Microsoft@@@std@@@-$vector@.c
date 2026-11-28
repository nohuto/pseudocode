/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@1@@Z @ 0x18028DDD0
 * Callers:
 *     ??$emplace_back@V?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?A_T$$QEAV?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18028DF78 (--$emplace_back@V-$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800BA944 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180153110 (-_Change_array@-$vector@V-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1802489F8 (--$_Uninitialized_move@PEAV-$shared_ptr@VIDimensionDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::MarkupDimensionDef>>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  size_t size_of; // rax
  char *v11; // rax
  __int64 v12; // rdi
  char *v13; // rsi
  char *v14; // rdx
  char *v15; // r8
  char *v16; // rcx
  char *result; // rax
  __int64 v18; // rcx
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = (__int64)v11;
  v19 = v11;
  v13 = &v11[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    *(_QWORD *)v13 = 0LL;
    *((_QWORD *)v13 + 1) = 0LL;
    *(_QWORD *)v13 = *a3;
    *((_QWORD *)v13 + 1) = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v20 = (__int64)v13;
    v14 = (char *)a1[1];
    v15 = v11;
    v16 = (char *)*a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>>(
        v16,
        a2,
        v11);
      v20 = v12;
      v15 = v13 + 16;
      v14 = (char *)a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>>(
      v16,
      v14,
      v15);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array((__int64)a1, v12, v8, v9);
    result = v13;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v20,
      (__int64)(v13 + 16));
    std::allocator<std::shared_ptr<Microsoft::Diagnostics::IDimensionDef>>::deallocate(v18, v19, v9);
    throw;
  }
  return result;
}
