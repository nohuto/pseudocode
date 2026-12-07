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
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ
 *     ??1JSONInputArchive@cereal@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?GetUint@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip::details::test_common_data<1>::update_from_test_info(void ***a1, __int64 a2)
{
  _BYTE *v4; // rdx
  __int64 result; // rax
  void *v6; // rcx
  int v7; // r14d
  __int64 v8; // rax
  cereal::JSONInputArchive *v9; // rdi
  _BYTE *v10; // rax
  int Uint; // eax
  __int64 v12; // rdi
  unsigned __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // [rsp+20h] [rbp-338h] BYREF
  void *v20[3]; // [rsp+28h] [rbp-330h] BYREF
  _QWORD v21[19]; // [rsp+40h] [rbp-318h] BYREF
  _BYTE v22[104]; // [rsp+D8h] [rbp-280h] BYREF
  void *v23[3]; // [rsp+140h] [rbp-218h] BYREF
  unsigned __int64 v24; // [rsp+158h] [rbp-200h]
  _BYTE v25[32]; // [rsp+160h] [rbp-1F8h] BYREF
  __int64 v26; // [rsp+180h] [rbp-1D8h]

  v20[1] = a1;
  *((_DWORD *)a1 + 14) |= *(_DWORD *)(a2 + 20);
  v4 = *(_BYTE **)(a2 + 24);
  if ( v4 )
  {
    std::string::string((__int64)v23, v4);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(
      v21,
      v23);
    if ( v24 >= 0x10 )
    {
      v19 = v24 + 1;
      v6 = v23[0];
      v20[0] = v23[0];
      if ( v24 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(v20, &v19);
        v6 = v20[0];
      }
      operator delete(v6);
    }
    v23[2] = 0LL;
    v24 = 15LL;
    LOBYTE(v23[0]) = 0;
    cereal::JSONInputArchive::JSONInputArchive((__int64)v25, (__int64)v21);
    v7 = *((_DWORD *)a1[1] + 5) << 8;
    v8 = *(_QWORD *)(v26 + 32);
    *(_QWORD *)(v8 + 304) = "version";
    v9 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v8 + 32) + 32LL);
    cereal::JSONInputArchive::search(v9);
    v10 = (_BYTE *)cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v9 + 43) - 40LL);
    Uint = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetUint(v10);
    ++*(_QWORD *)(*((_QWORD *)v9 + 43) - 16LL);
    if ( Uint == v7 )
    {
      (*((void (__fastcall **)(void **, _BYTE *))**a1 + 2))(*a1, v25);
      v12 = *(_QWORD *)(v26 + 32);
      *(_QWORD *)(v12 + 304) = "log";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v12 + 32));
      cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(
        *(_QWORD *)(*(_QWORD *)(v12 + 32) + 32LL),
        a1 + 11,
        v13);
      v14 = *(_QWORD *)(v12 + 32);
      v15 = *(_QWORD *)(v14 + 344);
      *(_QWORD *)(v14 + 344) = v15 - 40;
      ++*(_QWORD *)(v15 - 56);
      v16 = *(_QWORD *)(v26 + 32);
      *(_QWORD *)(v16 + 304) = "errors";
      cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v16 + 32));
      cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        *(_QWORD *)(*(_QWORD *)(v16 + 32) + 32LL),
        (__int64)(a1 + 8));
      v17 = *(_QWORD *)(v16 + 32);
      v18 = *(_QWORD *)(v17 + 344);
      *(_QWORD *)(v17 + 344) = v18 - 40;
      ++*(_QWORD *)(v18 - 56);
      *((_DWORD *)a1 + 40) = *(_DWORD *)(a2 + 16);
    }
    else
    {
      *((_DWORD *)a1 + 14) |= 0x80000u;
    }
    cereal::JSONInputArchive::~JSONInputArchive((cereal::JSONInputArchive *)v25);
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v22);
    return std::ios::~ios<char,std::char_traits<char>>((__int64)v22);
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 40) = result;
  }
  return result;
}
