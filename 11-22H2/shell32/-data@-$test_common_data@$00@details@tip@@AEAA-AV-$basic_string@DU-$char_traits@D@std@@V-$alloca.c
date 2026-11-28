/*
 * XREFs of ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x18004C500
 * Callers:
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x18001FC6C (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x18004C364 (-evaluate_and_report@-$test_common_data@$00@details@tip@@AEAAX_J@Z.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDC04 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18004C6C0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18004C780 (--$process@AEAV-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 *     ??$process@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18004C82C (--$process@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z @ 0x18004CFF4 (--$process@AEAI@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x180080CA8 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z @ 0x180085760 (--0JSONOutputArchive@cereal@@QEAA@AEAV-$basic_ostream@DU-$char_traits@D@std@@@std@@AEBVOptions@0.c)
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x180085E0C (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180086120 (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall tip::details::test_common_data<1>::data(_QWORD *a1, _QWORD *a2, unsigned int a3)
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
  _QWORD *v16; // [rsp+30h] [rbp-338h]
  _QWORD *v17; // [rsp+38h] [rbp-330h]
  int v18; // [rsp+40h] [rbp-328h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-318h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-308h] BYREF
  _BYTE v21[128]; // [rsp+68h] [rbp-300h] BYREF
  _BYTE v22[104]; // [rsp+E8h] [rbp-280h] BYREF
  _BYTE v23[32]; // [rsp+150h] [rbp-218h] BYREF
  __int64 v24; // [rsp+170h] [rbp-1F8h]

  v16 = a1;
  v17 = a2;
  if ( a3 )
  {
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v19);
    v13 = 324;
    v14 = 32;
    v15 = 4;
    cereal::JSONOutputArchive::JSONOutputArchive(v23, v20, &v13);
    v6 = (int *)(a1[1] + 20LL);
    v18 = *v6 << 8;
    v7 = &v18;
    if ( (a3 & 4) != 0 )
      v7 = v6;
    v8 = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL);
    *(_QWORD *)(v8 + 408) = "version";
    cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(*(_QWORD *)(v8 + 32), v7);
    (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v23, a3);
    if ( (a3 & 1) != 0 )
    {
      v9 = v24;
      v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v10 + 408) = "log";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<std::string> &>(
        *(_QWORD *)(v10 + 32),
        a1 + 11);
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
      *(_QWORD *)(v11 + 408) = "errors";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<wil::StoredFailureInfo> &>(
        *(_QWORD *)(v11 + 32),
        a1 + 8);
    }
    cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v23);
    std::stringbuf::str(v21, a2);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v22);
    std::ios::~ios<char,std::char_traits<char>>(v22);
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
