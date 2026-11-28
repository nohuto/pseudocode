/*
 * XREFs of ??$process@AEAU_tip_FileSystemDropTargetTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_FileSystemDropTargetTest@@@Z @ 0x18004C4F8
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18004C380 (-serialize@-$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXAEAVJSONOutputA.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@000@Z @ 0x18004C5AC (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@@-$OutputArchive@VJSONOutputArchive@cereal.c)
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

void __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<_tip_FileSystemDropTargetTest &>(
        __int64 a1,
        __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp-10h] BYREF

  cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(a1 + 32));
  v4[0] = "reentry";
  v4[1] = a2 + 11;
  v5[0] = "drop";
  v5[1] = a2 + 10;
  v6[0] = "dragLeave";
  v6[1] = a2 + 9;
  v7[0] = "dragEnter";
  v7[1] = a2 + 8;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL),
    (unsigned int)v7,
    (unsigned int)v6,
    (unsigned int)v5,
    (__int64)v4);
  cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(a1 + 32));
}
