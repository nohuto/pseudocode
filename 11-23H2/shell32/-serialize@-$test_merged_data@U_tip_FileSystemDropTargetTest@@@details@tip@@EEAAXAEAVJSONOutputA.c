/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x18004C380
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_FileSystemDropTargetTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_FileSystemDropTargetTest@@@Z @ 0x18004C4F8 (--$process@AEAU_tip_FileSystemDropTargetTest@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@c.c)
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005FA74 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18007CE98 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

void __fastcall tip::details::test_merged_data<_tip_FileSystemDropTargetTest>::serialize(
        unsigned __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  v3 = a2 + 32;
  if ( (a3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    *(_QWORD *)(v6 + 408) = "test";
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<_tip_FileSystemDropTargetTest &>(
      *(_QWORD *)(v6 + 32),
      (a1 + 176) & ((unsigned __int128)-(__int128)a1 >> 64));
  }
  if ( (a3 & 2) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    v8 = *(_QWORD *)(v7 + 32);
    *(_QWORD *)(v7 + 408) = "metrics";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v8 + 32));
    *(_DWORD *)(a1 + 152) = 0;
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v8 + 32));
  }
}
