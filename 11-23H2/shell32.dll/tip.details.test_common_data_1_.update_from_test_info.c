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
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     ?GetUint@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip::details::test_common_data<1>::update_from_test_info(_QWORD *a1, __int64 a2)
{
  _BYTE *v4; // rdx
  __int64 result; // rax
  int v6; // r14d
  __int64 v7; // rax
  cereal::JSONInputArchive *v8; // rsi
  _BYTE *v9; // rax
  int Uint; // eax
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  void *v17[3]; // [rsp+28h] [rbp-320h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-308h]
  _QWORD v19[19]; // [rsp+50h] [rbp-2F8h] BYREF
  _BYTE v20[104]; // [rsp+E8h] [rbp-260h] BYREF
  _BYTE v21[32]; // [rsp+150h] [rbp-1F8h] BYREF
  __int64 v22; // [rsp+170h] [rbp-1D8h]

  *((_DWORD *)a1 + 14) |= *(_DWORD *)(a2 + 20);
  v4 = *(_BYTE **)(a2 + 24);
  if ( v4 )
  {
    std::string::string((__int64)v17, v4);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(
      v19,
      v17);
    if ( v18 >= 0x10 )
    {
      std::_Deallocate<16,0>(v17[0], v18 + 1);
    }
    v17[2] = 0LL;
    v18 = 15LL;
    LOBYTE(v17[0]) = 0;
    cereal::JSONInputArchive::JSONInputArchive((__int64)v21, (__int64)v19);
    v6 = *(_DWORD *)(a1[1] + 20LL) << 8;
    v7 = *(_QWORD *)(v22 + 32);
    *(_QWORD *)(v7 + 304) = "version";
    v8 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v7 + 32) + 32LL);
    cereal::JSONInputArchive::search(v8);
    v9 = (_BYTE *)cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v8 + 43) - 40LL);
    Uint = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetUint(v9);
    ++*(_QWORD *)(*((_QWORD *)v8 + 43) - 16LL);
    if ( Uint == v6 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v21);
      v11 = *(_QWORD *)(v22 + 32);
      *(_QWORD *)(v11 + 304) = "log";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v11 + 32));
      cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(
        *(_QWORD *)(*(_QWORD *)(v11 + 32) + 32LL),
        (__int64)(a1 + 11));
      v12 = *(_QWORD *)(v11 + 32);
      v13 = *(_QWORD *)(v12 + 344);
      *(_QWORD *)(v12 + 344) = v13 - 40;
      ++*(_QWORD *)(v13 - 56);
      v14 = *(_QWORD *)(v22 + 32);
      *(_QWORD *)(v14 + 304) = "errors";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v14 + 32));
      cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        *(_QWORD *)(*(_QWORD *)(v14 + 32) + 32LL),
        a1 + 8);
      v15 = *(_QWORD *)(v14 + 32);
      v16 = *(_QWORD *)(v15 + 344);
      *(_QWORD *)(v15 + 344) = v16 - 40;
      ++*(_QWORD *)(v16 - 56);
      *((_DWORD *)a1 + 40) = *(_DWORD *)(a2 + 16);
    }
    else
    {
      *((_DWORD *)a1 + 14) |= 0x80000u;
    }
    cereal::JSONInputArchive::~JSONInputArchive((cereal::JSONInputArchive *)v21);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v20);
    return std::ios::~ios<char,std::char_traits<char>>((__int64)v20);
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 40) = result;
  }
  return result;
}
