/*
 * XREFs of ?search@JSONInputArchive@cereal@@AEAAXXZ
 * Callers:
 *     ??$?RAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z
 *     ??$process@V?$NameValuePair@AEAG@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAG@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ??$process@V?$NameValuePair@AEAI@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAI@1@@Z
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ?loadValue@JSONInputArchive@cereal@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 * Callees:
 *     ?GetString@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAPEBDXZ
 *     ?search@Iterator@JSONInputArchive@cereal@@QEAAXPEBD@Z
 */

void __fastcall cereal::JSONInputArchive::search(cereal::JSONInputArchive *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 String; // rax
  unsigned __int8 *v5; // rcx
  __int64 v6; // rax
  int v7; // r8d
  int v8; // edx

  if ( *((_QWORD *)this + 38) )
  {
    v2 = *((_QWORD *)this + 43);
    if ( *(_DWORD *)(v2 - 8) != 1 )
    {
      goto LABEL_9;
    }
    v3 = *(_QWORD *)(v2 - 40) + 32LL * *(_QWORD *)(v2 - 16);
    if ( v3 == *(_QWORD *)(v2 - 32) )
    {
      goto LABEL_9;
    }
    String = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetString(v3);
    if ( !String )
    {
      goto LABEL_9;
    }
    v5 = (unsigned __int8 *)*((_QWORD *)this + 38);
    v6 = String - (_QWORD)v5;
    do
    {
      v7 = v5[v6];
      v8 = *v5 - v7;
      if ( v8 )
      {
        break;
      }
      ++v5;
    }
    while ( v7 );
    if ( v8 )
    {
LABEL_9:
      cereal::JSONInputArchive::Iterator::search(
        (cereal::JSONInputArchive::Iterator *)(*((_QWORD *)this + 43) - 40LL),
        *((char **)this + 38));
    }
  }
  *((_QWORD *)this + 38) = 0LL;
}
