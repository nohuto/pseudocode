/*
 * XREFs of ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 * Callers:
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ
 * Callees:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z
 *     ??$process@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall tip::details::test_common_data<1>::data(int **a1, _QWORD *a2, unsigned int a3)
{
  int *v6; // rcx
  int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v13; // [rsp+20h] [rbp-348h] BYREF
  char v14; // [rsp+24h] [rbp-344h]
  int v15; // [rsp+28h] [rbp-340h]
  int **v16; // [rsp+30h] [rbp-338h]
  _QWORD *v17; // [rsp+38h] [rbp-330h]
  int v18; // [rsp+40h] [rbp-328h] BYREF
  char v19[16]; // [rsp+50h] [rbp-318h] BYREF
  char v20[8]; // [rsp+60h] [rbp-308h] BYREF
  char v21[128]; // [rsp+68h] [rbp-300h] BYREF
  _BYTE v22[104]; // [rsp+E8h] [rbp-280h] BYREF
  _BYTE v23[32]; // [rsp+150h] [rbp-218h] BYREF
  __int64 v24; // [rsp+170h] [rbp-1F8h]

  v16 = a1;
  v17 = a2;
  if ( a3 )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v19);
    v13 = 324;
    v14 = 32;
    v15 = 4;
    cereal::JSONOutputArchive::JSONOutputArchive((__int64)v23, (__int64)v20, (__int64)&v13);
    v6 = a1[1] + 5;
    v18 = *v6 << 8;
    v7 = &v18;
    if ( (a3 & 4) != 0 )
    {
      v7 = v6;
    }
    v8 = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL);
    *(_QWORD *)(v8 + 408) = "version";
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(*(_QWORD *)(v8 + 32), v7);
    (*(void (__fastcall **)(int *, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v23, a3);
    if ( (a3 & 1) != 0 )
    {
      v9 = v24;
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v10 + 408) = "log";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<std::string> &>(
        *(_QWORD *)(v10 + 32),
        (__int64 *)a1 + 11);
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v11 + 408) = "errors";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<wil::StoredFailureInfo> &>(
        *(_QWORD *)(v11 + 32),
        a1 + 8);
    }
    cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v23);
    std::stringbuf::str((__int64)v21, a2);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
    std::ios::~ios<char,std::char_traits<char>>((__int64)v22);
    return a2;
  }
  else
  {
    *a2 = 0LL;
    a2[2] = 0LL;
    a2[3] = 15LL;
    *(_BYTE *)a2 = 0;
    return a2;
  }
}
