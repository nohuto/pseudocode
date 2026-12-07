/*
 * XREFs of ?WriteDouble@?$Writer@V?$BasicOStreamWrapper@V?$basic_ostream@DU?$char_traits@D@std@@@std@@@tip_rapidjson@@U?$UTF8@D@2@U32@VCrtAllocator@2@$01@tip_rapidjson@@IEAA_NN@Z
 * Callers:
 *     ??$process@V?$NameValuePair@AEAM@cereal@@V12@V?$NameValuePair@AEA_N@2@V32@V32@V?$NameValuePair@AEAI@2@V42@V?$NameValuePair@AEAJ@2@V52@V52@V52@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAM@1@0$$QEAV?$NameValuePair@AEA_N@1@11$$QEAV?$NameValuePair@AEAI@1@2$$QEAV?$NameValuePair@AEAJ@1@333@Z
 *     ??$process@V?$NameValuePair@AEAM@cereal@@V?$NameValuePair@AEA_N@2@V32@V32@V?$NameValuePair@AEAI@2@V42@V?$NameValuePair@AEAJ@2@V52@V52@V52@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAM@1@$$QEAV?$NameValuePair@AEA_N@1@11$$QEAV?$NameValuePair@AEAI@1@2$$QEAV?$NameValuePair@AEAJ@1@333@Z
 * Callees:
 *     ?dtoa@internal@tip_rapidjson@@YAPEADNPEADH@Z
 *     __security_check_cookie
 */

char __fastcall tip_rapidjson::Writer<tip_rapidjson::BasicOStreamWrapper<std::ostream>,tip_rapidjson::UTF8<char>,tip_rapidjson::UTF8<char>,tip_rapidjson::CrtAllocator,2>::WriteDouble(
        __int64 a1,
        __int64 a2)
{
  double v2; // xmm1_8
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  char *v13; // rsi
  char *i; // rdi
  _BYTE v16[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&v2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    if ( (*(_QWORD *)&v2 & 0xFFFFFFFFFFFFFLL) != 0 )
    {
      LOBYTE(a2) = 78;
      std::ostream::put(**(_QWORD **)a1, a2);
      LOBYTE(v4) = 97;
      std::ostream::put(**(_QWORD **)a1, v4);
      LOBYTE(v5) = 78;
    }
    else
    {
      if ( v2 < 0.0 )
      {
        LOBYTE(a2) = 45;
        std::ostream::put(**(_QWORD **)a1, a2);
      }
      LOBYTE(a2) = 73;
      std::ostream::put(**(_QWORD **)a1, a2);
      LOBYTE(v6) = 110;
      std::ostream::put(**(_QWORD **)a1, v6);
      LOBYTE(v7) = 102;
      std::ostream::put(**(_QWORD **)a1, v7);
      LOBYTE(v8) = 105;
      std::ostream::put(**(_QWORD **)a1, v8);
      LOBYTE(v9) = 110;
      std::ostream::put(**(_QWORD **)a1, v9);
      LOBYTE(v10) = 105;
      std::ostream::put(**(_QWORD **)a1, v10);
      LOBYTE(v11) = 116;
      std::ostream::put(**(_QWORD **)a1, v11);
      LOBYTE(v5) = 121;
    }
    std::ostream::put(**(_QWORD **)a1, v5);
  }
  else
  {
    v13 = tip_rapidjson::internal::dtoa(
            (tip_rapidjson::internal *)0x7FF0000000000000LL,
            v2,
            (char *)*(unsigned int *)(a1 + 56));
    for ( i = v16; i != v13; ++i )
    {
      LOBYTE(v12) = *i;
      std::ostream::put(**(_QWORD **)a1, v12);
    }
  }
  return 1;
}
