/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18027C10C
 * Callers:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x18001EC4C (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18027AB7C (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18027B7CC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStor.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18027BAC4 (--$_Uninitialized_value_construct_n@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStore.c)
 *     ??$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@@Z @ 0x18027BCDC (--$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@.c)
 *     ?Size@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ @ 0x180285B34 (-Size@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson.c)
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x18028805C (-startNode@JSONInputArchive@cereal@@QEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x1802884E0 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

void __fastcall cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned __int64 v8; // rcx
  __int64 v9; // rbx
  wil::StoredFailureInfo *v10; // rsi
  wil::StoredFailureInfo *i; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h]

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  if ( *(_QWORD *)(v4 + 344) - *(_QWORD *)(v4 + 336) == 40LL )
    v5 = v4 + 360;
  else
    v5 = cereal::JSONInputArchive::Iterator::value(*(_QWORD *)(v4 + 344) - 80LL);
  v6 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::Size(v5);
  v8 = 0xCF3CF3CF3CF3CF3DuLL * ((a2[1] - *a2) >> 3);
  if ( v6 >= v8 )
  {
    if ( v6 > v8 )
    {
      if ( v6 <= 0xCF3CF3CF3CF3CF3DuLL * ((a2[2] - *a2) >> 3) )
        a2[1] = (__int64)std::_Uninitialized_value_construct_n<std::allocator<wil::StoredFailureInfo>>(
                           (_QWORD *)a2[1],
                           v6 - v8);
      else
        std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(
          a2,
          v6,
          0xCF3CF3CF3CF3CF3DuLL,
          v7,
          v14);
    }
  }
  else
  {
    v9 = *a2 + 168LL * v6;
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v9, a2[1]);
    a2[1] = v9;
  }
  v10 = (wil::StoredFailureInfo *)a2[1];
  for ( i = (wil::StoredFailureInfo *)*a2; i != v10; i = (wil::StoredFailureInfo *)((char *)i + 168) )
  {
    cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
    wil::load<cereal::JSONInputArchive>(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL), i);
    v12 = *(_QWORD *)(a1 + 32);
    v13 = *(_QWORD *)(v12 + 344);
    *(_QWORD *)(v12 + 344) = v13 - 40;
    ++*(_QWORD *)(v13 - 56);
  }
}
