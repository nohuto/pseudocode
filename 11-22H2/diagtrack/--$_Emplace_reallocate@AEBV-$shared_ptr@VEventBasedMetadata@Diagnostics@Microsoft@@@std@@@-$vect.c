/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800F2454
 * Callers:
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DCF38 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x18006A854 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800B6FEC (--$_Uninitialized_move@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@2@_K1@Z @ 0x1801537C0 (-_Change_array@-$vector@V-$shared_ptr@VIMetricFieldInfo@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

char *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        _QWORD *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  char *v14; // r10
  char *v15; // rsi
  __int64 v16; // rax
  char *v17; // rdx
  char *v18; // r8
  char *v19; // rcx
  __int64 v20; // r10
  char *result; // rax
  __int64 v22; // r10
  char *v23; // r11
  char *v24; // [rsp+20h] [rbp-38h]
  char *v25; // [rsp+20h] [rbp-38h]
  __int64 v26; // [rsp+60h] [rbp+8h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (__int64)(a1[1] - *a1) >> 4;
  v8 = 0xFFFFFFFFFFFFFFFLL;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v9 = v7 + 1;
  v10 = (__int64)(a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<16>(v8);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  v24 = v13;
  v15 = &v13[v6 & 0xFFFFFFFFFFFFFFF0uLL];
  try
  {
    *(_QWORD *)v15 = 0LL;
    *((_QWORD *)v15 + 1) = 0LL;
    v16 = a3[1];
    if ( v16 )
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
    *(_QWORD *)v15 = *a3;
    *((_QWORD *)v15 + 1) = a3[1];
    v26 = (__int64)v15;
    v17 = (char *)a1[1];
    v18 = v14;
    v19 = (char *)*a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
        v19,
        a2,
        v14);
      v26 = v22;
      v18 = v23;
      v17 = (char *)a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ScenarioInst>>>(
      v19,
      v17,
      v18);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricFieldInfo>>::_Change_array(a1, v20, v9, v8, v24);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v26,
      (__int64)(v15 + 16));
    std::_Deallocate<16,0>(v25, 16 * v8);
    throw;
  }
  return result;
}
