/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z
 * Callers:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z
 *     ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V?$NameValuePair@AEAW4RotationState@Rotation@Private@Transitions@Udwm@winrt@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0$$QEAV?$NameValuePair@AEAW4RotationState@Rotation@Private@Transitions@Udwm@winrt@@@1@@Z
 *     ??$process@V?$NameValuePair@AEAG@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAG@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ?StartArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ
 *     ?StartObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ
 *     ?String@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NPEBDI_N@Z
 * Callees:
 *     ??$Top@ULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@@?$Stack@VCrtAllocator@tip_rapidjson@@@internal@tip_rapidjson@@QEAAPEAULevel@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@2@XZ
 *     ?WriteIndent@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXXZ
 *     _CxxThrowException_0
 */

__int64 __fastcall tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
        __int64 **a1,
        int a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  void **pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  const char *v10; // [rsp+28h] [rbp-10h]

  result = (__int64)a1[4];
  if ( (__int64 *)result != a1[3] )
  {
    result = tip_rapidjson::internal::Stack<tip_rapidjson::CrtAllocator>::Top<tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::Level>((__int64)(a1 + 1));
    v6 = (_BYTE *)result;
    if ( *(_BYTE *)(result + 8) )
    {
      if ( *(_QWORD *)result )
      {
        LOBYTE(v5) = 44;
        std::ostream::put(**a1, v5);
        if ( ((_BYTE)a1[9] & 1) == 0 )
        {
LABEL_7:
          LOBYTE(v5) = 10;
          std::ostream::put(**a1, v5);
LABEL_13:
          result = tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteIndent(
                     (__int64)a1,
                     v7);
LABEL_14:
          if ( !v6[8] && (*v6 & 1) == 0 && a2 != 5 )
          {
            pExceptionObject = &stdext::exception::`vftable';
            v10 = "rapidjson";
            throw (stdext::exception *)&pExceptionObject;
          }
          ++*(_QWORD *)v6;
          return result;
        }
        LOBYTE(v5) = 32;
        result = std::ostream::put(**a1, v5);
      }
      if ( ((_BYTE)a1[9] & 1) != 0 )
      {
        goto LABEL_14;
      }
      goto LABEL_7;
    }
    v8 = **a1;
    if ( *(_QWORD *)result )
    {
      if ( (*(_BYTE *)result & 1) != 0 )
      {
        LOBYTE(v5) = 58;
        std::ostream::put(v8, v5);
        LOBYTE(v5) = 32;
        v8 = **a1;
LABEL_12:
        result = std::ostream::put(v8, v5);
        if ( (*v6 & 1) != 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      }
      LOBYTE(v5) = 44;
      std::ostream::put(v8, v5);
      v8 = **a1;
    }
    LOBYTE(v5) = 10;
    goto LABEL_12;
  }
  if ( *((_BYTE *)a1 + 60) )
  {
    pExceptionObject = &stdext::exception::`vftable';
    v10 = "rapidjson";
    throw (stdext::exception *)&pExceptionObject;
  }
  *((_BYTE *)a1 + 60) = 1;
  return result;
}
