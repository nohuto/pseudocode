/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1800DD140
 * Callers:
 *     <none>
 * Callees:
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006CE14 (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D1DC (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$process@AEAH@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z @ 0x1800DD230 (--$process@AEAH@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z.c)
 *     ??$process@AEA_N@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z @ 0x1800DD2E4 (--$process@AEA_N@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z.c)
 */

void __fastcall tip::details::test_merged_data<_tip_PaintWallpaperTest>::serialize(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx

  if ( (a3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
    v7 = *(_QWORD *)(v6 + 32);
    *(_QWORD *)(v6 + 408) = "test";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v7 + 32));
    v8 = a1 + 152;
    v9 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 32LL);
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
    *(_QWORD *)(v10 + 408) = "paintCount";
    v11 = *(_QWORD *)(v10 + 32);
    if ( !a1 )
      v8 = 8LL;
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int &>(v11, v8);
    v12 = a1 + 156;
    v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
    *(_QWORD *)(v13 + 408) = "isSupported";
    v14 = *(_QWORD *)(v13 + 32);
    if ( !a1 )
      v12 = 12LL;
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(v14, v12);
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v7 + 32));
  }
  if ( (a3 & 2) != 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 32LL);
    v16 = *(_QWORD *)(v15 + 32);
    *(_QWORD *)(v15 + 408) = "metrics";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v16 + 32));
    *(_DWORD *)(a1 + 120) = 0;
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v16 + 32));
  }
}
