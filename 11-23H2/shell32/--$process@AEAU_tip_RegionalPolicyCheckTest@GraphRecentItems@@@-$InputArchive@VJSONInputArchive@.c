/*
 * XREFs of ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x18014BA4C
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18014C690 (-deserialize@-$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EE.c)
 * Callees:
 *     ??$process@AEAH@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z @ 0x18027C1EC (--$process@AEAH@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028800C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0@Z @ 0x18055A0FC (--$process@V-$NameValuePair@AEA_N@cereal@@V12@@-$InputArchive@VJSONInputArchive@cereal@@$0A@@cer.c)
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+50h] [rbp+8h] BYREF

  cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  v9[0] = "isDisabledByRegionalPolicy";
  v9[1] = a2 + 13;
  v10[0] = "policyCheckSucceeded";
  v10[1] = a2 + 12;
  v5 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 32LL);
  *(_QWORD *)(v5 + 304) = "policyState";
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<int &>(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL), &v11);
  *(_DWORD *)(a2 + 8) = v11;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
    v4,
    v10,
    v9);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(v6 + 344);
  result = v7 - 40;
  *(_QWORD *)(v6 + 344) = v7 - 40;
  ++*(_QWORD *)(v7 - 56);
  return result;
}
