/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_ApplyFilterTip@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18021E838
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z @ 0x1802458A0 (-serialize@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONOutputArchive@cer.c)
 * Callees:
 *     ??$process@AEA_N@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z @ 0x1800DD2E4 (--$process@AEA_N@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z.c)
 */

void __fastcall _tip_ApplyFilterTip::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a2 + 32);
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v4 + 408) = "succeedFilterWithAllfiletypes";
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v4 + 32), (_BYTE *)(a1 + 8));
  v5 = *(_QWORD *)(v2 + 32);
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v6 + 408) = "failedFilterWithNoCondition";
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v6 + 32), (_BYTE *)(a1 + 9));
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v7 + 408) = "filterName";
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::wstring &>(*(_QWORD *)(v7 + 32));
}
