/*
 * XREFs of ??$process@AEAH@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z
 * Callers:
 *     ??$process@AEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAXAEAU_tip_RegionalPolicyCheckTest@GraphRecentItems@@@Z
 *     ??$process@V?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@2@V?$NameValuePair@AEAJ@2@V42@V42@V?$NameValuePair@AEA_N@2@V52@V52@V42@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONInputArchive@cereal@@@Z
 * Callees:
 *     ?GetInt@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAHXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<int &>(__int64 a1, _DWORD *a2)
{
  cereal::JSONInputArchive *v3; // rbx
  _BYTE *v4; // rax
  __int64 result; // rax

  v3 = *(cereal::JSONInputArchive **)(*(_QWORD *)(a1 + 32) + 32LL);
  cereal::JSONInputArchive::search(v3);
  v4 = (_BYTE *)cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v3 + 43) - 40LL);
  *a2 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetInt(v4);
  result = *((_QWORD *)v3 + 43);
  ++*(_QWORD *)(result - 16);
  return result;
}
