/*
 * XREFs of ??$process@AEAU_tip_GraphHomeCreationTip@GraphFilesTip@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_GraphHomeCreationTip@GraphFilesTip@@@Z
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z
 * Callees:
 *     ?GetInt@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAHXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<GraphFilesTip::_tip_GraphHomeCreationTip &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  cereal::JSONInputArchive *v5; // rbx
  _BYTE *v6; // rax
  int Int; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 result; // rax

  cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
  v4 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL) + 32LL);
  *(_QWORD *)(v4 + 304) = "status";
  v5 = *(cereal::JSONInputArchive **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 32) + 32LL) + 32LL) + 32LL);
  cereal::JSONInputArchive::search(v5);
  v6 = (_BYTE *)cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v5 + 43) - 40LL);
  Int = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetInt(v6);
  ++*(_QWORD *)(*((_QWORD *)v5 + 43) - 16LL);
  *(_DWORD *)(a2 + 8) = Int;
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(v8 + 344);
  result = v9 - 40;
  *(_QWORD *)(v8 + 344) = v9 - 40;
  ++*(_QWORD *)(v9 - 56);
  return result;
}
