/*
 * XREFs of ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z
 * Callers:
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callees:
 *     ??$save@VJSONOutputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 *     ??$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<std::vector<std::string> &>,cereal::NameValuePair<std::vector<wil::StoredFailureInfo> &>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // r10
  __int64 v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rdi
  int **v10; // rbx

  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  v6 = *(_QWORD *)(v5 + 32);
  *(_QWORD *)(v5 + 408) = *a2;
  v7 = (__int64 *)a2[1];
  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v6 + 32));
  cereal::save<cereal::JSONOutputArchive,std::string,std::allocator<std::string>>(
    *(_QWORD *)(*(_QWORD *)(v6 + 32) + 32LL),
    v7);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v6 + 32));
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  v9 = *(_QWORD *)(v8 + 32);
  *(_QWORD *)(v8 + 408) = *a3;
  v10 = (int **)a3[1];
  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v9 + 32));
  cereal::save<cereal::JSONOutputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
    *(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL),
    v10);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v9 + 32));
}
