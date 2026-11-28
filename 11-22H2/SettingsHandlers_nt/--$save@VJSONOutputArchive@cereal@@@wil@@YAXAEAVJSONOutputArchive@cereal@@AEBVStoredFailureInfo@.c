/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x1800AF540
 * Callers:
 *     ??$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONOutputArchive@0@AEBV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x1800AF7C4 (--$save@VJSONOutputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18005DC28 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18005F484 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z @ 0x1800AF17C (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAV-$basic_string@DU-$ch_ea_1800AF17C.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::save<cereal::JSONOutputArchive>(__int64 a1, int *a2)
{
  wchar_t *v4; // rbx
  wchar_t *v5; // rdx
  wchar_t *v6; // rdx
  const WCHAR *v7; // rdx
  __int16 v8; // [rsp+40h] [rbp-C0h] BYREF
  int v9; // [rsp+44h] [rbp-BCh] BYREF
  int v10; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v14[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v15[2]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v16[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v17[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v18[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v19[4]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v20[4]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v21[4]; // [rsp+120h] [rbp+20h] BYREF

  v10 = a2[2];
  v4 = (wchar_t *)&MultiByteStr;
  v5 = (wchar_t *)&MultiByteStr;
  if ( *((_QWORD *)a2 + 7) )
    v5 = (wchar_t *)*((_QWORD *)a2 + 7);
  std::string::string(v21, v5);
  v8 = *((_WORD *)a2 + 32);
  v6 = (wchar_t *)&MultiByteStr;
  if ( *((_QWORD *)a2 + 16) )
    v6 = (wchar_t *)*((_QWORD *)a2 + 16);
  std::string::string(v20, v6);
  v9 = *a2;
  v7 = &pszDefault;
  if ( *((_QWORD *)a2 + 3) )
    v7 = (const WCHAR *)*((_QWORD *)a2 + 3);
  std::wstring::wstring(v19, (__int64)v7);
  if ( *((_QWORD *)a2 + 9) )
    v4 = (wchar_t *)*((_QWORD *)a2 + 9);
  std::string::string(v18, v4);
  v11[0] = "context";
  v11[1] = v18;
  v12[0] = "message";
  v12[1] = v19;
  v13[0] = "type";
  v13[1] = &v9;
  v14[0] = "module";
  v14[1] = v20;
  v15[0] = "line";
  v15[1] = &v8;
  v16[0] = "file";
  v16[1] = v21;
  v17[0] = "hr";
  v17[1] = &v10;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<long &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    *(_QWORD *)(a1 + 32),
    v17,
    (__int64)v16,
    v15,
    (__int64)v14,
    (__int64)v13,
    v12,
    (__int64)v11);
  std::string::~string((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::string::~string((__int64)v20);
  std::string::~string((__int64)v21);
}
