/*
 * XREFs of ??$Expand@ULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@AEAAX_K@Z @ 0x18006D6B8
 * Callers:
 *     ?StartArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x18006D0A4 (-StartArray@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@.c)
 *     ?StartObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x18006D140 (-StartObject@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Expand<tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::Level>(
        _QWORD *a1)
{
  __int64 v1; // rdx
  void *v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v7; // rcx

  v1 = 0LL;
  if ( a1[2] )
  {
    v7 = a1[4] - a1[2];
    v1 = a1[2];
    v4 = ((unsigned __int64)(v7 + 1) >> 1) + v7;
  }
  else
  {
    if ( !*a1 )
    {
      v3 = operator new(1uLL);
      v1 = a1[2];
      *a1 = v3;
      a1[1] = v3;
    }
    v4 = a1[5];
  }
  v5 = a1[3] - v1 + 16;
  if ( v4 >= v5 )
    v5 = v4;
  return tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Resize(a1, v5);
}
