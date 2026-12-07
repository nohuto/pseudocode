/*
 * XREFs of ??$process@V?$NameValuePair@AEAJ@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAW4_CatalogStatus@@@cereal@@V?$NameValuePair@AEAW4_CatalogPausedReason@@@2@V?$NameValuePair@AEAJ@2@V42@V42@V?$NameValuePair@AEA_N@2@V52@V52@V42@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAW4_CatalogStatus@@@1@$$QEAV?$NameValuePair@AEAW4_CatalogPausedReason@@@1@$$QEAV?$NameValuePair@AEAJ@1@22$$QEAV?$NameValuePair@AEA_N@1@332@Z
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_PreviewPaneTest@PreviewPaneTip@@QEAAXAEAVJSONInputArchive@cereal@@@Z
 * Callees:
 *     ?GetInt@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAHXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  _DWORD *v3; // rdi
  cereal::JSONInputArchive *v4; // rbx
  _BYTE *v5; // rax
  __int64 result; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v2 + 304) = *a2;
  v3 = (_DWORD *)a2[1];
  v4 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v2 + 32) + 32LL);
  cereal::JSONInputArchive::search(v4);
  v5 = (_BYTE *)cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v4 + 43) - 40LL);
  *v3 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetInt(v5);
  result = *((_QWORD *)v4 + 43);
  ++*(_QWORD *)(result - 16);
  return result;
}
