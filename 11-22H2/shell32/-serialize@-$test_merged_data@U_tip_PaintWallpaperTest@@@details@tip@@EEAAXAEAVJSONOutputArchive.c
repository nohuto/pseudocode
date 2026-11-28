/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1800BE350
 * Callers:
 *     <none>
 * Callees:
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18005E0A4 (-startNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$serialize@VJSONOutputArchive@cereal@@@_tip_PaintWallpaperTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18008221C (--$serialize@VJSONOutputArchive@cereal@@@_tip_PaintWallpaperTest@@QEAAXAEAVJSONOutputArchive@cer.c)
 *     ??$_Emplace_back_internal@I@?$deque@IV?$allocator@I@std@@@std@@AEAAX$$QEAI@Z @ 0x18008396C (--$_Emplace_back_internal@I@-$deque@IV-$allocator@I@std@@@std@@AEAAX$$QEAI@Z.c)
 *     ??$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAX$$QEAW4NodeType@JSONOutputArchive@cereal@@@Z @ 0x180083A24 (--$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@-$deque@W4NodeType@JSONOutputArc.c)
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083ADC (-finishNode@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083C80 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

void __fastcall tip::details::test_merged_data<_tip_PaintWallpaperTest>::serialize(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  cereal::JSONOutputArchive *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11[10]; // [rsp+20h] [rbp-28h] BYREF

  v3 = a2 + 32;
  if ( (a3 & 1) != 0 )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    v7 = *(_QWORD *)(v6 + 32);
    *(_QWORD *)(v6 + 408) = "test";
    v8 = *(cereal::JSONOutputArchive **)(v7 + 32);
    cereal::JSONOutputArchive::writeName(v8);
    v11[0] = 0;
    std::deque<enum cereal::JSONOutputArchive::NodeType>::_Emplace_back_internal<enum cereal::JSONOutputArchive::NodeType>(
      (__int64)v8 + 456,
      v11);
    v11[0] = 0;
    std::deque<unsigned int>::_Emplace_back_internal<unsigned int>((__int64)v8 + 416, v11);
    _tip_PaintWallpaperTest::serialize<cereal::JSONOutputArchive>(
      (a1 + 176) & -(__int64)(a1 != 0),
      *(_QWORD *)(*(_QWORD *)(v7 + 32) + 32LL));
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v7 + 32));
  }
  if ( (a3 & 2) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    v10 = *(_QWORD *)(v9 + 32);
    *(_QWORD *)(v9 + 408) = "metrics";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v10 + 32));
    *(_DWORD *)(a1 + 152) = 0;
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v10 + 32));
  }
}
