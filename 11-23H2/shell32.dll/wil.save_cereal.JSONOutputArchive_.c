/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z
 * Callers:
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::save<cereal::JSONOutputArchive>(__int64 a1, int *a2)
{
  char *v4; // rbx
  char *v5; // rdx
  char *v6; // rdx
  WCHAR *v7; // rdx
  _QWORD v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v11[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v12[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v13[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v14[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v15; // [rsp+B0h] [rbp-50h] BYREF
  int v16; // [rsp+B4h] [rbp-4Ch] BYREF
  int v17; // [rsp+B8h] [rbp-48h] BYREF
  void *v18[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+D8h] [rbp-28h]
  void *v20[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v21; // [rsp+F8h] [rbp-8h]
  void *v22[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v23; // [rsp+118h] [rbp+18h]
  _QWORD v24[4]; // [rsp+120h] [rbp+20h] BYREF

  v17 = a2[2];
  v4 = (char *)byte_1807316C6;
  v5 = (char *)byte_1807316C6;
  if ( *((_QWORD *)a2 + 7) )
  {
    v5 = (char *)*((_QWORD *)a2 + 7);
  }
  std::string::string((__int64)v22, v5);
  v15 = *((_WORD *)a2 + 32);
  v6 = (char *)byte_1807316C6;
  if ( *((_QWORD *)a2 + 16) )
  {
    v6 = (char *)*((_QWORD *)a2 + 16);
  }
  std::string::string((__int64)v20, v6);
  v16 = *a2;
  v7 = (WCHAR *)&pszStart;
  if ( *((_QWORD *)a2 + 3) )
  {
    v7 = (WCHAR *)*((_QWORD *)a2 + 3);
  }
  std::wstring::wstring(v24, v7);
  if ( *((_QWORD *)a2 + 9) )
  {
    v4 = (char *)*((_QWORD *)a2 + 9);
  }
  std::string::string((__int64)v18, v4);
  v8[0] = "context";
  v8[1] = v18;
  v9[0] = "message";
  v9[1] = v24;
  v10[0] = "type";
  v10[1] = &v16;
  v11[0] = "module";
  v11[1] = v20;
  v12[0] = "line";
  v12[1] = &v15;
  v13[0] = "file";
  v13[1] = v22;
  v14[0] = "hr";
  v14[1] = &v17;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    *(_QWORD *)(a1 + 32),
    v14,
    v13,
    v12,
    v11,
    (__int64)v10,
    (__int64)v9,
    v8);
  if ( v19 >= 0x10 )
  {
    std::_Deallocate<16,0>(v18[0], v19 + 1);
  }
  v18[2] = 0LL;
  v19 = 15LL;
  LOBYTE(v18[0]) = 0;
  std::wstring::_Tidy_deallocate((__int64)v24);
  if ( v21 >= 0x10 )
  {
    std::_Deallocate<16,0>(v20[0], v21 + 1);
  }
  v20[2] = 0LL;
  v21 = 15LL;
  LOBYTE(v20[0]) = 0;
  if ( v23 >= 0x10 )
  {
    std::_Deallocate<16,0>(v22[0], v23 + 1);
  }
}
