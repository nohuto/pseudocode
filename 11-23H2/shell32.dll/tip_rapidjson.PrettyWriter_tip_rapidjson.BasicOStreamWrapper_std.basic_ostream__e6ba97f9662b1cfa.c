/*
 * XREFs of ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 * Callers:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ?WriteIndent@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXXZ
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v5; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  if ( (unsigned __int64)(v3 - *(_QWORD *)(a1 + 24)) < 0x10 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  if ( !*(_BYTE *)(v3 - 8) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_QWORD *)(a1 + 32) = v3 - 16;
  if ( *(_QWORD *)(v3 - 16) && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    LOBYTE(a2) = 10;
    std::ostream::put(**(_QWORD **)a1, a2);
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteIndent(
      a1,
      v5);
  }
  LOBYTE(a2) = 93;
  std::ostream::put(**(_QWORD **)a1, a2);
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 24) )
  {
    std::ostream::flush(**(_QWORD **)a1);
  }
  return 1;
}
