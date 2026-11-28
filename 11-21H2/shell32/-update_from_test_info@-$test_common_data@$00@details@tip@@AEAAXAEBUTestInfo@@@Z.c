/*
 * XREFs of ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078
 * Callers:
 *     ??1?$test_common_data@$00@details@tip@@QEAA@XZ @ 0x18021FFCC (--1-$test_common_data@$00@details@tip@@QEAA@XZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180243984 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243A7C (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x180243EB4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?is_running@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x180244CB8 (-is_running@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?open_without_lock@?$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@Z @ 0x180244FD0 (-open_without_lock@-$test_common_data@$00@details@tip@@QEAAXPEAU_GUID@@W4TestRetrievalOptions@@@.c)
 * Callees:
 *     ??1?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18006DC8C (--1-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z @ 0x18021CCAC (--$load@VJSONInputArchive@cereal@@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18021CD78 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x18021F0D0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??0?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z @ 0x18021F11C (--0-$basic_stringstream@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV-$basic_string@DU.c)
 *     ??0JSONInputArchive@cereal@@QEAA@AEAV?$basic_istream@DU?$char_traits@D@std@@@std@@@Z @ 0x18021F5BC (--0JSONInputArchive@cereal@@QEAA@AEAV-$basic_istream@DU-$char_traits@D@std@@@std@@@Z.c)
 *     ??1JSONInputArchive@cereal@@UEAA@XZ @ 0x1802207D8 (--1JSONInputArchive@cereal@@UEAA@XZ.c)
 *     ?GetUint@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ @ 0x180228D08 (-GetUint@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidj.c)
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x180245544 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x180245C24 (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x180246314 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall tip::details::test_common_data<1>::update_from_test_info(_QWORD *a1, __int64 a2)
{
  int v4; // eax
  _BYTE *v5; // rdx
  int v6; // r14d
  __int64 v7; // rax
  cereal::JSONInputArchive *v8; // rdi
  _BYTE *v9; // rax
  int Uint; // eax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 result; // rax
  void *v17[3]; // [rsp+28h] [rbp-320h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-308h]
  _QWORD v19[19]; // [rsp+50h] [rbp-2F8h] BYREF
  _BYTE v20[104]; // [rsp+E8h] [rbp-260h] BYREF
  _BYTE v21[32]; // [rsp+150h] [rbp-1F8h] BYREF
  __int64 v22; // [rsp+170h] [rbp-1D8h]

  v4 = *(_DWORD *)(a2 + 20);
  *((_DWORD *)a1 + 6) |= v4;
  v5 = *(_BYTE **)(a2 + 24);
  if ( v5 )
  {
    try
    {
      std::string::string((__int64)v17, v5);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>(
        v19,
        v17);
      if ( v18 >= 0x10 )
        std::_Deallocate<16,0>(v17[0], v18 + 1);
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
          (void ***)a1 + 7);
        v12 = *(_QWORD *)(v11 + 32);
        *(_QWORD *)(v12 + 344) -= 40LL;
        ++*(_QWORD *)(*(_QWORD *)(v12 + 344) - 16LL);
        v13 = *(_QWORD *)(v22 + 32);
        *(_QWORD *)(v13 + 304) = "errors";
        cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(v13 + 32));
        cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
          *(_QWORD *)(*(_QWORD *)(v13 + 32) + 32LL),
          (wil::StoredFailureInfo **)a1 + 4);
        v14 = *(_QWORD *)(v13 + 32);
        *(_QWORD *)(v14 + 344) -= 40LL;
        ++*(_QWORD *)(*(_QWORD *)(v14 + 344) - 16LL);
        *((_DWORD *)a1 + 32) = *(_DWORD *)(a2 + 16);
      }
      else
      {
        *((_DWORD *)a1 + 6) |= 0x80000u;
      }
      cereal::JSONInputArchive::~JSONInputArchive((cereal::JSONInputArchive *)v21);
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream<char,std::char_traits<char>,std::allocator<char>>((__int64)v20);
      result = std::ios::~ios<char,std::char_traits<char>>(v20);
    }
    catch ( ... )
    {
      result = (__int64)a1;
      *((_DWORD *)a1 + 6) |= 0x80000u;
    }
  }
  else
  {
    result = *(unsigned int *)(a2 + 16);
    *((_DWORD *)a1 + 32) = result;
  }
  return result;
}
