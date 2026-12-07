/*
 * XREFs of ?EndArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NI@Z
 * Callers:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ?finishNode@JSONOutputArchive@cereal@@QEAAXXZ
 * Callees:
 *     ??$Pop@ULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@QEAAPEAULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@2@_K@Z
 *     ??$Top@ULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@QEAAPEAULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@2@XZ
 *     ?WriteIndent@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXXZ
 *     _CxxThrowException_0
 */

char __fastcall tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::EndArray(
        __int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  void **pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  const char *v6; // [rsp+28h] [rbp-10h]

  if ( *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24) < 0x10uLL )
  {
    pExceptionObject = &stdext::exception::`vftable';
    v6 = "rapidjson";
    throw (stdext::exception *)&pExceptionObject;
  }
  if ( !*(_BYTE *)(tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Top<tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::Level>(a1 + 8)
                 + 8) )
  {
    pExceptionObject = &stdext::exception::`vftable';
    v6 = "rapidjson";
    throw (stdext::exception *)&pExceptionObject;
  }
  if ( *(_QWORD *)tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Pop<tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::Level>(a1 + 8)
    && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    LOBYTE(v2) = 10;
    std::ostream::put(**(_QWORD **)a1, v2);
    tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteIndent(
      a1,
      v3);
  }
  LOBYTE(v2) = 93;
  std::ostream::put(**(_QWORD **)a1, v2);
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 24) )
  {
    std::ostream::flush(**(_QWORD **)a1);
  }
  return 1;
}
