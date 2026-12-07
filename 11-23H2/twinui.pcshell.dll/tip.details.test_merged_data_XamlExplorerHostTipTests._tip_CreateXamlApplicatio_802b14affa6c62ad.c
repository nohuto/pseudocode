/*
 * XREFs of ?serialize@?$test_merged_data@U_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$process@AEAU_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_CreateXamlApplicationTest_WASDK@XamlExplorerHostTipTests@@@Z
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 *     ?startNode@JSONOutputArchive@cereal@@QEAAXXZ
 */

void __fastcall tip::details::test_merged_data<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK>::serialize(
        unsigned __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v3; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx

  v3 = a2 + 32;
  if ( (a3 & 1) != 0 )
  {
    v6 = a1 + 176;
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    *(_QWORD *)(v7 + 408) = "test";
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<XamlExplorerHostTipTests::_tip_CreateXamlApplicationTest_WASDK &>(
      *(_QWORD *)(v7 + 32),
      (a1 + 176) & ((unsigned __int128)-(__int128)a1 >> 64),
      v6);
  }
  if ( (a3 & 2) != 0 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 32LL) + 32LL);
    v9 = *(_QWORD *)(v8 + 32);
    *(_QWORD *)(v8 + 408) = "metrics";
    cereal::JSONOutputArchive::startNode(*(cereal::JSONOutputArchive **)(v9 + 32));
    *(_DWORD *)(a1 + 152) = 0;
    cereal::JSONOutputArchive::finishNode(*(cereal::JSONOutputArchive **)(v9 + 32));
  }
}
