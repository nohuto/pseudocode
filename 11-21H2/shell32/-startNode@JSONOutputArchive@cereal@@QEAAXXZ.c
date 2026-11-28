/*
 * XREFs of ?startNode@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D1DC
 * Callers:
 *     ??$process@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18006C244 (--$process@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18006C300 (--$process@AEAV-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 *     ?serialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1800DD140 (-serialize@-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONOutputArchive.c)
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_DisableSpotlightCollectionTest@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_DisableSpotlightCollectionTest@@@details@tip@@@1@@Z @ 0x180122668 (--$-RV-$NameValuePair@AEAU-$test_data_metrics@U_tip_DisableSpotlightCollectionTest@@@details@tip.c)
 *     ?serialize@?$test_merged_data@U_tip_SetSpotlightCollectionTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1801326C0 (-serialize@-$test_merged_data@U_tip_SetSpotlightCollectionTest@@@details@tip@@EEAAXAEAVJSONOutpu.c)
 *     ??$process@AEAU_tip_ContextMenuSelectionTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_ContextMenuSelectionTest@@@Z @ 0x18021D060 (--$process@AEAU_tip_ContextMenuSelectionTest@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@c.c)
 *     ?serialize@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1802458A0 (-serialize@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cer.c)
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180245970 (-serialize@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONOutputAr.c)
 *     ?serialize@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x180245A40 (-serialize@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONOutputA.c)
 * Callees:
 *     ??$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAX$$QEAW4NodeType@JSONOutputArchive@cereal@@@Z @ 0x18006D224 (--$_Emplace_back_internal@W4NodeType@JSONOutputArchive@cereal@@@-$deque@W4NodeType@JSONOutputArc.c)
 *     ??$_Emplace_back_internal@I@?$deque@IV?$allocator@I@std@@@std@@AEAAX$$QEAI@Z @ 0x18006D2E8 (--$_Emplace_back_internal@I@-$deque@IV-$allocator@I@std@@@std@@AEAAX$$QEAI@Z.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D3AC (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 */

void __fastcall cereal::JSONOutputArchive::startNode(cereal::JSONOutputArchive *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  cereal::JSONOutputArchive::writeName(this);
  v2 = 0;
  std::deque<enum cereal::JSONOutputArchive::NodeType>::_Emplace_back_internal<enum cereal::JSONOutputArchive::NodeType>(
    (char *)this + 456,
    &v2);
  v2 = 0;
  std::deque<unsigned int>::_Emplace_back_internal<unsigned int>((char *)this + 416, &v2);
}
