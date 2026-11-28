/*
 * XREFs of ??$process@V?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@cereal@@V?$NameValuePair@AEAI@2@V32@V?$NameValuePair@AEA_N@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4ContextMenuType@FileExplorerTelemetry@@@1@$$QEAV?$NameValuePair@AEAI@1@1$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x18021D8C8
 * Callers:
 *     ??$process@AEAU_tip_ContextMenuSelectionTest@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_ContextMenuSelectionTest@@@Z @ 0x18021D060 (--$process@AEAU_tip_ContextMenuSelectionTest@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@c.c)
 * Callees:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z @ 0x18006C198 (--$process@AEAI@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z.c)
 *     ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18021D1D4 (--$process@H@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<enum FileExplorerTelemetry::ContextMenuType &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<bool &>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v8; // r11
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rcx
  int v17; // [rsp+30h] [rbp+8h] BYREF

  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v8 + 408) = *(_QWORD *)a2;
  v9 = *(_QWORD *)(v8 + 32);
  v17 = **(_DWORD **)(a2 + 8);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<int>(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL), &v17);
  v10 = *(_QWORD *)(a1 + 32);
  v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v11 + 408) = *(_QWORD *)a3;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(
    *(_QWORD *)(v11 + 32),
    *(_DWORD **)(a3 + 8));
  v12 = *(_QWORD *)(v10 + 32);
  v13 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v13 + 408) = *(_QWORD *)a4;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(
    *(_QWORD *)(v13 + 32),
    *(_DWORD **)(a4 + 8));
  v14 = a5;
  v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v15 + 408) = *a5;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<bool &>(*(_QWORD *)(v15 + 32), (_BYTE *)v14[1]);
}
