/*
 * XREFs of ?PrettyPrefix@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXW4Type@2@@Z @ 0x18006D590
 * Callers:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z @ 0x18006C198 (--$process@AEAI@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z.c)
 *     ?StartArray@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x18006D0A4 (-StartArray@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@.c)
 *     ?StartObject@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NXZ @ 0x18006D140 (-StartObject@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@.c)
 *     ?writeName@JSONOutputArchive@cereal@@QEAAXXZ @ 0x18006D3AC (-writeName@JSONOutputArchive@cereal@@QEAAXXZ.c)
 *     ??$process@AEAH@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z @ 0x1800DD230 (--$process@AEAH@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAH@Z.c)
 *     ??$process@AEA_N@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z @ 0x1800DD2E4 (--$process@AEA_N@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEA_N@Z.c)
 *     ?String@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@QEAA_NPEBDI_N@Z @ 0x180163BEA (-String@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@@@tip.c)
 *     ??$process@AEAG@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAG@Z @ 0x18021CEF8 (--$process@AEAG@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAG@Z.c)
 *     ??$process@AEAJ@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAJ@Z @ 0x18021CFA4 (--$process@AEAJ@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAJ@Z.c)
 *     ??$process@H@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z @ 0x18021D1D4 (--$process@H@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAH@Z.c)
 * Callees:
 *     ?WriteIndent@?$PrettyWriter@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAAXXZ @ 0x18006CFE8 (-WriteIndent@-$PrettyWriter@V-$BasicOStreamWrapper@V-$basic_ostream@DU-$char_traits@D@std@@@std@.c)
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
 */

unsigned __int64 __fastcall tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::PrettyPrefix(
        __int64 **a1,
        __int64 a2)
{
  char *v2; // rdi
  int v3; // r14d
  unsigned __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  char v9; // bp
  __int64 *v10; // rbx
  unsigned __int64 i; // rsi
  __int64 v12; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)a1[4];
  v3 = a2;
  result = v2 - (char *)a1[3];
  if ( result )
  {
    if ( result < 0x10 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    result = *((_QWORD *)v2 - 2);
    if ( !*(v2 - 8) )
    {
      v6 = **a1;
      if ( result )
      {
        if ( (result & 1) != 0 )
        {
          LOBYTE(a2) = 58;
          std::ostream::put(v6, a2);
          LOBYTE(a2) = 32;
          v6 = **a1;
LABEL_7:
          result = std::ostream::put(v6, a2);
          if ( (*(v2 - 16) & 1) == 0 )
          {
            v8 = (char *)a1[4] - (char *)a1[3];
            result = *((unsigned int *)a1 + 17);
            v9 = *((_BYTE *)a1 + 64);
            v10 = *a1;
            for ( i = result * (v8 >> 4); i; --i )
            {
              LOBYTE(v7) = v9;
              result = std::ostream::put(*v10, v7);
            }
          }
          goto LABEL_10;
        }
        LOBYTE(a2) = 44;
        std::ostream::put(v6, a2);
        v6 = **a1;
      }
      LOBYTE(a2) = 10;
      goto LABEL_7;
    }
    if ( result )
    {
      LOBYTE(a2) = 44;
      std::ostream::put(**a1, a2);
      if ( ((_BYTE)a1[9] & 1) == 0 )
      {
LABEL_23:
        LOBYTE(a2) = 10;
        std::ostream::put(**a1, a2);
        result = tip_rapidjson::PrettyWriter<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteIndent(
                   (__int64)a1,
                   v12);
LABEL_10:
        if ( !*(v2 - 8) && (*(v2 - 16) & 1) == 0 && v3 != 5 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
          throw (std::exception *)pExceptionObject;
        }
        ++*((_QWORD *)v2 - 2);
        return result;
      }
      LOBYTE(a2) = 32;
      result = std::ostream::put(**a1, a2);
    }
    if ( ((_BYTE)a1[9] & 1) != 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
  if ( *((_BYTE *)a1 + 60) )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *((_BYTE *)a1 + 60) = 1;
  return result;
}
