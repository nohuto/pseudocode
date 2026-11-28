/*
 * XREFs of ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z @ 0x1800AF2B0
 * Callers:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x1800B6E10 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 * Callees:
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x1800AEA84 (--$load@VJSONInputArchive@cereal@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AEB38 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x1800B6818 (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<std::vector<std::string> &>,cereal::NameValuePair<std::vector<wil::StoredFailureInfo> &>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rdi
  cereal::JSONInputArchive *v6; // rcx
  void ***v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  cereal::JSONInputArchive *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v6 = *(cereal::JSONInputArchive **)(v5 + 32);
  *(_QWORD *)(v5 + 304) = *a2;
  v7 = (void ***)a2[1];
  cereal::JSONInputArchive::startNode(v6);
  cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(
    *(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL),
    v7);
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_QWORD *)(v8 + 344);
  *(_QWORD *)(v8 + 344) = v9 - 40;
  ++*(_QWORD *)(v9 - 56);
  v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v11 = *(cereal::JSONInputArchive **)(v10 + 32);
  *(_QWORD *)(v10 + 304) = *a3;
  v12 = a3[1];
  cereal::JSONInputArchive::startNode(v11);
  cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
    *(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL),
    v12);
  v13 = *(_QWORD *)(v10 + 32);
  v14 = *(_QWORD *)(v13 + 344);
  result = v14 - 40;
  *(_QWORD *)(v13 + 344) = v14 - 40;
  ++*(_QWORD *)(v14 - 56);
  return result;
}
