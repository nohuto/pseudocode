/*
 * XREFs of ?data@?$test_common_data@$00@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z @ 0x180243B54
 * Callers:
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?evaluate_and_report@?$test_common_data@$00@details@tip@@AEAAX_J@Z @ 0x1802448A8 (-evaluate_and_report@-$test_common_data@$00@details@tip@@AEAAX_J@Z.c)
 *     ?start@?$test_common_data@$00@details@tip@@QEAA?AU_GUID@@XZ @ 0x180245AE4 (-start@-$test_common_data@$00@details@tip@@QEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ??$process@AEAI@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z @ 0x18006C198 (--$process@AEAI@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAI@Z.c)
 *     ??$process@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18006C244 (--$process@AEAV-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocat.c)
 *     ??$process@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAXAEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18006C300 (--$process@AEAV-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 *     ?str@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18006C3BC (-str@-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string@DU-$c.c)
 *     ??0JSONOutputArchive@cereal@@QEAA@AEAV?$basic_ostream@DU?$char_traits@D@std@@@std@@AEBVOptions@01@@Z @ 0x18006C530 (--0JSONOutputArchive@cereal@@QEAA@AEAV-$basic_ostream@DU-$char_traits@D@std@@@std@@AEBVOptions@0.c)
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x18006CAB8 (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18006DC8C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006DCF0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall tip::details::test_common_data<1>::data(_QWORD *a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v4; // rbx
  __int64 v6; // rcx
  __int64 *v7; // rsi
  __int64 **v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *result; // rax
  int v13; // [rsp+20h] [rbp-348h] BYREF
  char v14; // [rsp+24h] [rbp-344h]
  int v15; // [rsp+28h] [rbp-340h]
  _QWORD *v16; // [rsp+30h] [rbp-338h]
  _QWORD *v17; // [rsp+38h] [rbp-330h]
  _DWORD v18[4]; // [rsp+40h] [rbp-328h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-318h] BYREF
  _BYTE v20[8]; // [rsp+60h] [rbp-308h] BYREF
  _BYTE v21[128]; // [rsp+68h] [rbp-300h] BYREF
  _BYTE v22[104]; // [rsp+E8h] [rbp-280h] BYREF
  _BYTE v23[32]; // [rsp+150h] [rbp-218h] BYREF
  __int64 v24; // [rsp+170h] [rbp-1F8h]

  v4 = a2;
  v16 = a1;
  v17 = a2;
  if ( a3 )
  {
    try
    {
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v19);
      v13 = 324;
      v14 = 32;
      v15 = 4;
      cereal::JSONOutputArchive::JSONOutputArchive((__int64)v23, (__int64)v20, (__int64)&v13);
      v18[0] = *(_DWORD *)(a1[1] + 20LL) << 8;
      v6 = *(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL);
      *(_QWORD *)(v6 + 408) = "version";
      cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<unsigned int &>(*(_QWORD *)(v6 + 32), v18);
      (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(*(_QWORD *)*a1 + 8LL))(*a1, v23, a3);
      if ( (a3 & 1) != 0 )
      {
        v7 = a1 + 4;
        v8 = (__int64 **)(a1 + 7);
        v9 = v24;
        v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 32) + 32LL) + 32LL);
        *(_QWORD *)(v10 + 408) = "log";
        cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<std::string> &>(
          *(_QWORD *)(v10 + 32),
          v8);
        v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 32) + 32LL) + 32LL);
        *(_QWORD *)(v11 + 408) = "errors";
        cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<std::vector<wil::StoredFailureInfo> &>(
          *(_QWORD *)(v11 + 32),
          v7);
      }
      cereal::JSONOutputArchive::~JSONOutputArchive((cereal::JSONOutputArchive *)v23);
      std::stringbuf::str((__int64)v21, v4);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
      std::ios::~ios<char,std::char_traits<char>>(v22);
      result = v4;
    }
    catch ( ... )
    {
      *((_DWORD *)v16 + 6) |= 0x80000u;
      v4 = v17;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v4[2] = 0LL;
    v4[3] = 15LL;
    *(_BYTE *)v4 = 0;
    return v4;
  }
  return result;
}
