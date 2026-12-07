/*
 * XREFs of ??$?RV?$NameValuePair@AEAI@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAI@1@@Z
 * Callers:
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<unsigned int &>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rcx

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v4 = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v4 + 408) = *(_QWORD *)a2;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(
    *(_QWORD *)(v4 + 32),
    *(_DWORD **)(a2 + 8),
    v3);
  return *(_QWORD *)(a1 + 32);
}
