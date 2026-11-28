/*
 * XREFs of ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180069BFC
 * Callers:
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180025500 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x180069DB4 (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE2A4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE408 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E0978 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180385540 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 * Callees:
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x1800BD930 (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18027BF9C (--$load@VJSONInputArchive@cereal@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18027C0BC (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18027DBA0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x18027DBF0 (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV-$basic_string@DU.c)
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z @ 0x18027DE58 (--0JSONInputArchive@cereal@@QEAA@AEAV-$basic_istream@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x18027EFE4 (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 *     ?GetUint@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ @ 0x180282620 (-GetUint@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidj.c)
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x180287BD0 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028800C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x180288490 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip::details::test_common_data<1>::update_from_test_info(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // r14d
  __int64 v6; // rax
  cereal::JSONInputArchive *v7; // rsi
  __int64 v8; // rax
  int Uint; // eax
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD v16[3]; // [rsp+28h] [rbp-320h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-308h]
  _BYTE v18[152]; // [rsp+50h] [rbp-2F8h] BYREF
  _BYTE v19[104]; // [rsp+E8h] [rbp-260h] BYREF
  _BYTE v20[32]; // [rsp+150h] [rbp-1F8h] BYREF
  __int64 v21; // [rsp+170h] [rbp-1D8h]

  *((_DWORD *)a1 + 14) |= *(_DWORD *)(a2 + 20);
  if ( *(_QWORD *)(a2 + 24) )
  {
    std::string::string(v16);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(
      v18,
      v16);
    if ( v17 >= 0x10 )
      std::_Deallocate<16,0>(v16[0], v17 + 1);
    v16[2] = 0LL;
    v17 = 15LL;
    LOBYTE(v16[0]) = 0;
    cereal::JSONInputArchive::JSONInputArchive(v20, v18);
    v5 = *(_DWORD *)(a1[1] + 20LL) << 8;
    v6 = *(_QWORD *)(v21 + 32);
    *(_QWORD *)(v6 + 304) = "version";
    v7 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v6 + 32) + 32LL);
    cereal::JSONInputArchive::search(v7);
    v8 = cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v7 + 43) - 40LL);
    Uint = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetUint(v8);
    ++*(_QWORD *)(*((_QWORD *)v7 + 43) - 16LL);
    if ( Uint == v5 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v20);
      v10 = *(_QWORD *)(v21 + 32);
      *(_QWORD *)(v10 + 304) = "log";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v10 + 32));
      cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(
        *(_QWORD *)(*(_QWORD *)(v10 + 32) + 32LL),
        a1 + 11);
      v11 = *(_QWORD *)(v10 + 32);
      v12 = *(_QWORD *)(v11 + 344);
      *(_QWORD *)(v11 + 344) = v12 - 40;
      ++*(_QWORD *)(v12 - 56);
      v13 = *(_QWORD *)(v21 + 32);
      *(_QWORD *)(v13 + 304) = "errors";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v13 + 32));
      cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        *(_QWORD *)(*(_QWORD *)(v13 + 32) + 32LL),
        a1 + 8);
      v14 = *(_QWORD *)(v13 + 32);
      v15 = *(_QWORD *)(v14 + 344);
      *(_QWORD *)(v14 + 344) = v15 - 40;
      ++*(_QWORD *)(v15 - 56);
      *((_DWORD *)a1 + 40) = *(_DWORD *)(a2 + 16);
    }
    else
    {
      *((_DWORD *)a1 + 14) |= 0x80000u;
    }
    cereal::JSONInputArchive::~JSONInputArchive((cereal::JSONInputArchive *)v20);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(v19);
    return std::ios::~ios<char,std::char_traits<char>>(v19);
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 40) = result;
  }
  return result;
}
