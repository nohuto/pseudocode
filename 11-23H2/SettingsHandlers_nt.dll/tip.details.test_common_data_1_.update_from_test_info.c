/*
 * XREFs of ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z
 * Callees:
 *     ??$process@V?$NameValuePair@AEAI@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAI@1@@Z
 *     ??$process@V?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@cereal@@V?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@2@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@1@$$QEAV?$NameValuePair@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@1@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     ??_D?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip::details::test_common_data<1>::update_from_test_info(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  _BYTE *v5; // rdx
  int v6; // esi
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-328h] BYREF
  const char *v9; // [rsp+28h] [rbp-320h] BYREF
  int *v10; // [rsp+30h] [rbp-318h]
  _QWORD *v11; // [rsp+38h] [rbp-310h]
  _QWORD v12[32]; // [rsp+40h] [rbp-308h] BYREF
  _QWORD v13[4]; // [rsp+140h] [rbp-208h] BYREF
  _BYTE v14[464]; // [rsp+160h] [rbp-1E8h] BYREF

  v11 = a1;
  v4 = *(_DWORD *)(a2 + 20);
  *((_DWORD *)a1 + 14) |= v4;
  v5 = *(_BYTE **)(a2 + 24);
  if ( v5 )
  {
    try
    {
      std::string::string((__int64)v13, v5);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(
        v12,
        v13);
      std::string::~string((__int64)v13);
      cereal::JSONInputArchive::JSONInputArchive((__int64)v14, (__int64)v12);
      v8 = 0;
      v6 = *(_DWORD *)(a1[1] + 20LL) << 8;
      v9 = "version";
      v10 = &v8;
      cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<unsigned int &>>(
        (__int64)v14,
        &v9);
      if ( v8 == v6 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v14);
        v9 = "errors";
        v10 = (int *)(a1 + 8);
        v13[0] = "log";
        v13[1] = a1 + 11;
        cereal::InputArchive<cereal::JSONInputArchive,0>::process<cereal::NameValuePair<std::vector<std::string> &>,cereal::NameValuePair<std::vector<wil::StoredFailureInfo> &>>(
          (__int64)v14,
          v13,
          &v9);
        *((_DWORD *)a1 + 40) = *(_DWORD *)(a2 + 16);
      }
      else
      {
        *((_DWORD *)a1 + 14) |= 0x80000u;
      }
      cereal::JSONInputArchive::~JSONInputArchive((cereal::JSONInputArchive *)v14);
      result = std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vbase destructor'((__int64)v12);
    }
    catch ( ... )
    {
      result = (__int64)v11;
      *((_DWORD *)v11 + 14) |= 0x80000u;
    }
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 40) = result;
  }
  return result;
}
