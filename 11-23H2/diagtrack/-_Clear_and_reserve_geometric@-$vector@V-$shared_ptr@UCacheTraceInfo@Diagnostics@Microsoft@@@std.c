/*
 * XREFs of ?_Clear_and_reserve_geometric@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180232938
 * Callers:
 *     ??$_Assign_range@PEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180231C64 (--$_Assign_range@PEAV-$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared.c)
 *     ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x180274094 (--$_Assign_range@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x180066E64 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800BA944 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Clear_and_reserve_geometric(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  size_t size_of; // rax
  _QWORD *result; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v3 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, a2);
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, (a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  result = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *a1 = (__int64)result;
  a1[1] = (__int64)result;
  a1[2] = (__int64)&result[2 * v3];
  return result;
}
