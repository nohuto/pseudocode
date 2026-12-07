/*
 * XREFs of ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU?$test_data_metrics@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU?$test_data_metrics@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@@1@@Z
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsChangedTest@@@1@@Z
 *     ??$?RV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_EISystemIconSettingsLoadedTest@@@1@@Z
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z
 *     ??$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ?serialize@?$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     ?EndObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 *     ?StartArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ
 *     ?StartObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ
 */

void __fastcall cereal::JSONOutputArchive::finishNode(cereal::JSONOutputArchive *this)
{
  unsigned __int64 v2; // r8
  int v3; // edx
  __int64 v4; // rdx
  __int64 v5; // rdx
  bool v6; // zf

  v2 = *((_QWORD *)this + 61) - 1LL + *((_QWORD *)this + 60);
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8 * ((*((_QWORD *)this + 59) - 1LL) & (v2 >> 2))) + 4 * (v2 & 3));
  if ( !v3 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::StartObject((__int64)this + 328);
    goto LABEL_9;
  }
  v4 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v4 )
  {
LABEL_9:
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndObject(
      (__int64)this + 328,
      v4);
    goto LABEL_10;
  }
  v5 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v5 )
  {
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::StartArray(
      (__int64)this + 328,
      v5);
    goto LABEL_7;
  }
  if ( (_DWORD)v5 == 1 )
  {
LABEL_7:
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray((__int64)this + 328);
  }
LABEL_10:
  v6 = (*((_QWORD *)this + 61))-- == 1LL;
  if ( v6 )
  {
    *((_QWORD *)this + 60) = 0LL;
  }
  v6 = (*((_QWORD *)this + 56))-- == 1LL;
  if ( v6 )
  {
    *((_QWORD *)this + 55) = 0LL;
  }
}
