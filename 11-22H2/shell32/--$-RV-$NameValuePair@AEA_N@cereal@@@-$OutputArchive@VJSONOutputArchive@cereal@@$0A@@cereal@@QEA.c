/*
 * XREFs of ??$?RV?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1805CB09C
 * Callers:
 *     ??$serialize@VJSONOutputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x180146C9C (--$serialize@VJSONOutputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSO.c)
 *     ??$?RV?$NameValuePair@AEAU_tip_GetWallpaperSurfaceTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_GetWallpaperSurfaceTest@@@1@@Z @ 0x180150D78 (--$-RV-$NameValuePair@AEAU_tip_GetWallpaperSurfaceTest@@@cereal@@@-$OutputArchive@VJSONOutputArc.c)
 * Callees:
 *     ?WriteBool@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_N_N@Z @ 0x18007F4F4 (-WriteBool@-$Writer@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@tip_ra.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x180083C80 (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x180083F9C (-PrettyPrefix@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std.c)
 */

__int64 __fastcall cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<bool &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  char *v5; // rbx
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // rdx

  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL) + 32LL);
  v4 = *(_QWORD *)(v3 + 32);
  *(_QWORD *)(v3 + 408) = *a2;
  v5 = (char *)a2[1];
  cereal::JSONOutputArchive::writeName(*(cereal::JSONOutputArchive **)(v4 + 32));
  v6 = *v5;
  v7 = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 32LL);
  tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
    (__int64 **)(v7 + 328),
    (unsigned int)(v6 != 0) + 1);
  LOBYTE(v8) = v6;
  tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteBool(
    (__int64 **)(v7 + 328),
    v8);
  return *(_QWORD *)(a1 + 32);
}
