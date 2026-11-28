/*
 * XREFs of ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x1800B50F8
 * Callers:
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800B5364 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x1800B5668 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x1800B6724 (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x180114D0C (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??$?RV?$NameValuePair@AEAI@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAI@1@@Z @ 0x1800AABF4 (--$-RV-$NameValuePair@AEAI@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAA.c)
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z @ 0x1800AF37C (--$process@V-$NameValuePair@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$_ea_1800AF37C.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800AFEC8 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z @ 0x1800B0574 (--0JSONOutputArchive@cereal@@QEAA@AEAV-$basic_ostream@DU-$char_traits@D@std@@@std@@AEBVOptions@0.c)
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x1800B1314 (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x1800B1844 (--_D-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x1800B69D8 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall tip::details::test_common_data<0>::data(int *a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v4; // rbx
  int *v6; // rcx
  int *v7; // rax
  _QWORD *result; // rax
  const char *v9; // [rsp+20h] [rbp-338h] BYREF
  int *v10; // [rsp+28h] [rbp-330h]
  _QWORD v11[3]; // [rsp+38h] [rbp-320h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-308h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-2F8h] BYREF
  _BYTE v14[232]; // [rsp+68h] [rbp-2F0h] BYREF
  _BYTE v15[32]; // [rsp+150h] [rbp-208h] BYREF
  __int64 v16; // [rsp+170h] [rbp-1E8h]
  int v20; // [rsp+370h] [rbp+18h] BYREF

  v4 = a2;
  if ( a3 )
  {
    try
    {
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v12);
      LODWORD(v9) = 324;
      BYTE4(v9) = 32;
      LODWORD(v10) = 4;
      cereal::JSONOutputArchive::JSONOutputArchive((__int64)v15, (__int64)v13, (__int64)&v9);
      v6 = (int *)(*((_QWORD *)a1 + 1) + 20LL);
      v20 = *v6 << 8;
      v7 = &v20;
      if ( (a3 & 4) != 0 )
        v7 = v6;
      v9 = "version";
      v10 = v7;
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<unsigned int &>>(
        (__int64)v15,
        &v9);
      (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**(_QWORD **)a1 + 8LL))(*(_QWORD *)a1, v15, a3);
      if ( (a3 & 1) != 0 )
      {
        v9 = "errors";
        v10 = a1 + 16;
        v11[0] = "log";
        v11[1] = a1 + 22;
        cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<std::vector<std::string> &>,cereal::NameValuePair<std::vector<wil::StoredFailureInfo> &>>(
          v16,
          v11,
          &v9);
      }
      cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v15);
      std::stringbuf::str(v14, v4);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v12);
      result = v4;
    }
    catch ( ... )
    {
      a1[14] |= 0x80000u;
      v4 = a2;
      goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    *v4 = 0LL;
    v4[2] = 0LL;
    v4[3] = 15LL;
    *(_BYTE *)v4 = 0;
    return v4;
  }
  return result;
}
