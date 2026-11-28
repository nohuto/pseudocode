/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@@Z @ 0x18021C9B4
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18021CD78 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 * Callees:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800104E8 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z @ 0x18021D5B4 (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAV-$basic_string@DU-$char_traits@D@s.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::load<cereal::JSONInputArchive>(int a1, wil::StoredFailureInfo *a2)
{
  void **v3; // rax
  void **v4; // rax
  _QWORD *v5; // rax
  void **v6; // rax
  _QWORD v7[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v9[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v10[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v11[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v12[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v13[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v14[6]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v15; // [rsp+C8h] [rbp-38h]
  void **v16; // [rsp+E8h] [rbp-18h]
  int v17; // [rsp+F0h] [rbp-10h]
  void **v18; // [rsp+F8h] [rbp-8h]
  void **v19; // [rsp+130h] [rbp+30h]
  unsigned __int16 v20; // [rsp+150h] [rbp+50h] BYREF
  int v21; // [rsp+154h] [rbp+54h] BYREF
  int v22; // [rsp+158h] [rbp+58h] BYREF
  void *v23[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v24; // [rsp+170h] [rbp+70h]
  unsigned __int64 v25; // [rsp+178h] [rbp+78h]
  void *v26[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v27; // [rsp+190h] [rbp+90h]
  unsigned __int64 v28; // [rsp+198h] [rbp+98h]
  void *v29[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v30; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v31; // [rsp+1B8h] [rbp+B8h]
  _QWORD v32[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v33; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v34; // [rsp+1D8h] [rbp+D8h]

  v21 = 0;
  v30 = 0LL;
  v31 = 15LL;
  LOBYTE(v29[0]) = 0;
  v20 = 0;
  v27 = 0LL;
  v28 = 15LL;
  LOBYTE(v26[0]) = 0;
  v22 = 0;
  v33 = 0LL;
  v34 = 7LL;
  LOWORD(v32[0]) = 0;
  v24 = 0LL;
  v25 = 15LL;
  LOBYTE(v23[0]) = 0;
  v7[0] = "context";
  v7[1] = v23;
  v8[0] = "message";
  v8[1] = v32;
  v9[0] = "type";
  v9[1] = &v22;
  v10[0] = "module";
  v10[1] = v26;
  v11[0] = "line";
  v11[1] = &v20;
  v12[0] = "file";
  v12[1] = v29;
  v13[0] = "hr";
  v13[1] = &v21;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    a1,
    (unsigned int)v13,
    (unsigned int)v12,
    (unsigned int)v11,
    (__int64)v10,
    (__int64)v9,
    (__int64)v8,
    (__int64)v7);
  memset_0(v14, 0, 0x98uLL);
  v14[2] = v21;
  if ( v30 )
  {
    v3 = v29;
    if ( v31 >= 0x10 )
      v3 = (void **)v29[0];
  }
  else
  {
    v3 = 0LL;
  }
  v16 = v3;
  v17 = v20;
  if ( v27 )
  {
    v4 = v26;
    if ( v28 >= 0x10 )
      v4 = (void **)v26[0];
  }
  else
  {
    v4 = 0LL;
  }
  v19 = v4;
  v14[0] = v22;
  if ( v33 )
  {
    v5 = v32;
    if ( v34 >= 8 )
      v5 = (_QWORD *)v32[0];
  }
  else
  {
    v5 = 0LL;
  }
  v15 = v5;
  if ( v24 )
  {
    v6 = v23;
    if ( v25 >= 0x10 )
      v6 = (void **)v23[0];
  }
  else
  {
    v6 = 0LL;
  }
  v18 = v6;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v14);
  if ( v25 >= 0x10 )
    std::_Deallocate<16,0>(v23[0], v25 + 1);
  v24 = 0LL;
  v25 = 15LL;
  LOBYTE(v23[0]) = 0;
  std::wstring::_Tidy_deallocate((__int64)v32);
  if ( v28 >= 0x10 )
    std::_Deallocate<16,0>(v26[0], v28 + 1);
  v27 = 0LL;
  v28 = 15LL;
  LOBYTE(v26[0]) = 0;
  if ( v31 >= 0x10 )
    std::_Deallocate<16,0>(v29[0], v31 + 1);
}
