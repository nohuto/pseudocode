/*
 * XREFs of ??$save@VJSONOutputArchive@cereal@@@wil@@YAXAEAVJSONOutputArchive@cereal@@AEBVStoredFailureInfo@0@@Z @ 0x18021E174
 * Callers:
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18006C300 (--$process@AEAV-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18006DA30 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180216708 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$process@AEAJ@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAJ@Z @ 0x18021CFA4 (--$process@AEAJ@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAJ@Z.c)
 *     ??$process@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@cereal@@V?$NameValuePair@AEAG@2@V12@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@0$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@0@Z @ 0x18021D74C (--$process@V-$NameValuePair@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@_ea_18021D74C.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18021F0D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall wil::save<cereal::JSONOutputArchive>(__int64 a1, int *a2)
{
  const char *v4; // rbx
  const char *v5; // rdx
  const char *v6; // rdx
  WCHAR *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD v10[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v13[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v14[2]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v15[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v16; // [rsp+A0h] [rbp-60h] BYREF
  int v17; // [rsp+A4h] [rbp-5Ch] BYREF
  int v18; // [rsp+A8h] [rbp-58h] BYREF
  void *v19[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+C8h] [rbp-38h]
  void *v21[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+E8h] [rbp-18h]
  void *v23[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v24; // [rsp+108h] [rbp+8h]
  _QWORD v25[4]; // [rsp+110h] [rbp+10h] BYREF

  v18 = a2[2];
  v4 = byte_18067EDF8;
  v5 = byte_18067EDF8;
  if ( *((_QWORD *)a2 + 7) )
    v5 = (const char *)*((_QWORD *)a2 + 7);
  std::string::string(v23, v5);
  v16 = *((_WORD *)a2 + 32);
  v6 = byte_18067EDF8;
  if ( *((_QWORD *)a2 + 16) )
    v6 = (const char *)*((_QWORD *)a2 + 16);
  std::string::string(v21, v6);
  v17 = *a2;
  v7 = (WCHAR *)&pszStart;
  if ( *((_QWORD *)a2 + 3) )
    v7 = (WCHAR *)*((_QWORD *)a2 + 3);
  std::wstring::wstring(v25, v7);
  if ( *((_QWORD *)a2 + 9) )
    v4 = (const char *)*((_QWORD *)a2 + 9);
  std::string::string(v19, v4);
  v10[0] = "context";
  v10[1] = v19;
  v11[0] = "message";
  v11[1] = v25;
  v12[0] = "type";
  v12[1] = &v17;
  v13[0] = "module";
  v13[1] = v21;
  v14[0] = "line";
  v14[1] = &v16;
  v15[0] = "file";
  v15[1] = v23;
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 32LL) + 32LL);
  *(_QWORD *)(v9 + 408) = "hr";
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<long &>(*(_QWORD *)(v9 + 32), &v18);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned short &>,cereal::NameValuePair<std::string &>,cereal::NameValuePair<unsigned int &>,cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<std::string &>>(
    *(_QWORD *)(v8 + 32),
    v15,
    (__int64)v14,
    (int)v13,
    (__int64)v12,
    (__int64)v11,
    (__int64)v10);
  if ( v20 >= 0x10 )
    std::_Deallocate<16,0>(v19[0], v20 + 1);
  v19[2] = 0LL;
  v20 = 15LL;
  LOBYTE(v19[0]) = 0;
  std::wstring::_Tidy_deallocate((__int64)v25);
  if ( v22 >= 0x10 )
    std::_Deallocate<16,0>(v21[0], v22 + 1);
  v21[2] = 0LL;
  v22 = 15LL;
  LOBYTE(v21[0]) = 0;
  if ( v24 >= 0x10 )
    std::_Deallocate<16,0>(v23[0], v24 + 1);
}
