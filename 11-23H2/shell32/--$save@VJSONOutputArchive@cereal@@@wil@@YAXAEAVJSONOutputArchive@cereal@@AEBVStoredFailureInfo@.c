/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x18027D038
 * Callers:
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18004C14C (--$process@AEAV-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18007C86C (-data@-$test_common_data@$0A@@details@tip@@AEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$alloc.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18007FF60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z @ 0x18027C7E8 (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAV-$basic_string@DU-$ch_ea_18027C7E8.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18027DBA0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::save<cereal::JSONOutputArchive>(__int64 a1, int *a2)
{
  WCHAR *v4; // rdx
  _QWORD v5[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v7[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v8[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v9[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v10[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v11[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v12; // [rsp+B0h] [rbp-50h] BYREF
  int v13; // [rsp+B4h] [rbp-4Ch] BYREF
  int v14; // [rsp+B8h] [rbp-48h] BYREF
  void *v15[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v16; // [rsp+D8h] [rbp-28h]
  void *v17[3]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v18; // [rsp+F8h] [rbp-8h]
  void *v19[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v20; // [rsp+118h] [rbp+18h]
  _QWORD v21[4]; // [rsp+120h] [rbp+20h] BYREF

  v14 = a2[2];
  std::string::string(v19);
  v12 = *((_WORD *)a2 + 32);
  std::string::string(v17);
  v13 = *a2;
  v4 = (WCHAR *)&pszStart;
  if ( *((_QWORD *)a2 + 3) )
    v4 = (WCHAR *)*((_QWORD *)a2 + 3);
  std::wstring::wstring(v21, v4);
  std::string::string(v15);
  v5[0] = "context";
  v5[1] = v15;
  v6[0] = "message";
  v6[1] = v21;
  v7[0] = "type";
  v7[1] = &v13;
  v8[0] = "module";
  v8[1] = v17;
  v9[0] = "line";
  v9[1] = &v12;
  v10[0] = "file";
  v10[1] = v19;
  v11[0] = "hr";
  v11[1] = &v14;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    *(_QWORD *)(a1 + 32),
    v11,
    (int)v10,
    (int)v9,
    (__int64)v8,
    (__int64)v7,
    (__int64)v6,
    (__int64)v5);
  if ( v16 >= 0x10 )
    std::_Deallocate<16,0>(v15[0], v16 + 1);
  v15[2] = 0LL;
  v16 = 15LL;
  LOBYTE(v15[0]) = 0;
  std::wstring::_Tidy_deallocate(v21);
  if ( v18 >= 0x10 )
    std::_Deallocate<16,0>(v17[0], v18 + 1);
  v17[2] = 0LL;
  v18 = 15LL;
  LOBYTE(v17[0]) = 0;
  if ( v20 >= 0x10 )
    std::_Deallocate<16,0>(v19[0], v20 + 1);
}
