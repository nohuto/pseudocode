/*
 * XREFs of ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z @ 0x18014BB10
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18014C790 (-serialize@-$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAA.c)
 * Callees:
 *     ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18004C49C (--$process@H@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z.c)
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0@Z @ 0x18055A224 (--$process@V-$NameValuePair@AEA_N@cereal@@V12@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@c.c)
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<GraphRecentItems::_tip_RegionalPolicyCheckTest &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v6[0] = "isDisabledByRegionalPolicy";
  v6[1] = a2 + 13;
  v7[0] = "policyCheckSucceeded";
  v7[1] = a2 + 12;
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v5 + 408) = "policyState";
  v8 = *(_DWORD *)(a2 + 8);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int>(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL) + 32LL),
    &v8);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
    *(_QWORD *)(v4 + 32),
    v7,
    v6);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
