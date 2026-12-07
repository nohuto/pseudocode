/*
 * XREFs of ??$?RAEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@AEAU_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@Z
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_MakePhysicalDeviceAccessKeyVolatileTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@00@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<_tip_MakePhysicalDeviceAccessKeyVolatileTipTest &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 32);
  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v2 + 32));
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 32LL) + 32LL),
    &v8,
    &v7,
    &v6,
    (__int64)"isPhysicalDeviceAccessKeySet",
    a2 + 10,
    (__int64)"isPhysicalDeviceAccessKeyCreated",
    a2 + 9,
    (__int64)"isPhysicalDeviceAccessKeyDeleted",
    a2 + 8);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v2 + 32));
  return *(_QWORD *)(a1 + 32);
}
