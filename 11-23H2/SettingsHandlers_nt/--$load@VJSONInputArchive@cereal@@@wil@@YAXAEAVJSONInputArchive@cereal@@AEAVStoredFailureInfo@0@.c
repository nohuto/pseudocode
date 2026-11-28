/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@@Z @ 0x1800AE7EC
 * Callers:
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AEB38 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18001F428 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z @ 0x1800AF070 (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAV-$basic_string@DU-$char_traits@D@s.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::load<cereal::JSONInputArchive>(int a1, wil::StoredFailureInfo *a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  unsigned __int16 v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+44h] [rbp-BCh] BYREF
  int v9; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v14[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v15[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v16[2]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v17[6]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD *v18; // [rsp+D8h] [rbp-28h]
  _QWORD *v19; // [rsp+F8h] [rbp-8h]
  int v20; // [rsp+100h] [rbp+0h]
  _QWORD *v21; // [rsp+108h] [rbp+8h]
  _QWORD *v22; // [rsp+140h] [rbp+40h]
  _QWORD v23[2]; // [rsp+160h] [rbp+60h] BYREF
  __int64 v24; // [rsp+170h] [rbp+70h]
  unsigned __int64 v25; // [rsp+178h] [rbp+78h]
  _QWORD v26[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v27; // [rsp+190h] [rbp+90h]
  unsigned __int64 v28; // [rsp+198h] [rbp+98h]
  _QWORD v29[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v30; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v31; // [rsp+1B8h] [rbp+B8h]
  _QWORD v32[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v33; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v34; // [rsp+1D8h] [rbp+D8h]

  v3 = 0LL;
  v8 = 0;
  v32[0] = 0LL;
  v33 = 0LL;
  v34 = 15LL;
  v7 = 0;
  v29[0] = 0LL;
  v30 = 0LL;
  v31 = 15LL;
  v9 = 0;
  v26[0] = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  v23[0] = 0LL;
  v24 = 0LL;
  v25 = 15LL;
  v10[0] = "context";
  v10[1] = v23;
  v11[0] = "message";
  v11[1] = v26;
  v12[0] = "type";
  v12[1] = &v9;
  v13[0] = "module";
  v13[1] = v29;
  v14[0] = "line";
  v14[1] = &v7;
  v15[0] = "file";
  v15[1] = v32;
  v16[0] = "hr";
  v16[1] = &v8;
  cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    a1,
    (unsigned int)v16,
    (unsigned int)v15,
    (unsigned int)v14,
    (__int64)v13,
    (__int64)v12,
    (__int64)v11,
    (__int64)v10);
  memset_0(v17, 0, 0x98uLL);
  v17[2] = v8;
  if ( v33 )
  {
    v4 = v32;
    if ( v34 >= 0x10 )
      v4 = (_QWORD *)v32[0];
  }
  else
  {
    v4 = 0LL;
  }
  v19 = v4;
  v20 = v7;
  if ( v30 )
  {
    v5 = v29;
    if ( v31 >= 0x10 )
      v5 = (_QWORD *)v29[0];
  }
  else
  {
    v5 = 0LL;
  }
  v22 = v5;
  v17[0] = v9;
  if ( v27 )
  {
    v6 = v26;
    if ( v28 >= 8 )
      v6 = (_QWORD *)v26[0];
  }
  else
  {
    v6 = 0LL;
  }
  v18 = v6;
  if ( v24 )
  {
    v3 = v23;
    if ( v25 >= 0x10 )
      v3 = (_QWORD *)v23[0];
  }
  v21 = v3;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v17);
  std::string::~string((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::string::~string((__int64)v29);
  std::string::~string((__int64)v32);
}
