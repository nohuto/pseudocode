/*
 * XREFs of ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1801B9F6C
 * Callers:
 *     ?top@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@AEBA?AV12@XZ @ 0x1801CBBA0 (-top@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$09@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@W4JsonType@@_K1AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x18027E128 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$09@std@@V-$basic_string_view@_WU-$char_.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@V?$bitset@$09@std@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@@Z @ 0x18027E224 (--0AggregateField@Diagnostics@Microsoft@@QEAA@V-$bitset@$09@std@@VJsonConstIterator@@V-$basic_st.c)
 *     ?ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1802804B8 (-ParseAggregateEventMetadataFromBinary@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@UAg.c)
 *     ??0AggregateField@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18029E154 (--0AggregateField@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@1@Z @ 0x1801B73DC (--$_Construct_n@AEBQEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBQEAV12@@-.c)
 */

__int64 __fastcall std::vector<std::string>::vector<std::string>(__int64 a1, __int64 *a2)
{
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  std::vector<std::string>::_Construct_n<std::string * const &,std::string * const &>(
    (char **)a1,
    (a2[1] - *a2) >> 5,
    a2,
    a2 + 1);
  return a1;
}
