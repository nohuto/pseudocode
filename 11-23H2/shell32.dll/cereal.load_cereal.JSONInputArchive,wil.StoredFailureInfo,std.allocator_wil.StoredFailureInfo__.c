/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z
 * Callers:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@PEAV12@_KAEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??$load@VJSONInputArchive@cereal@@@wil@@YAXAEAVJSONInputArchive@cereal@@AEAVStoredFailureInfo@0@@Z
 *     ?Size@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAIXZ
 *     ?startNode@JSONInputArchive@cereal@@QEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 */

void __fastcall cereal::load<cereal::JSONInputArchive,wil::StoredFailureInfo,std::allocator<wil::StoredFailureInfo>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  _WORD *v5; // rcx
  unsigned int v6; // eax
  unsigned __int64 v7; // rcx
  __int64 v8; // rbx
  wil::StoredFailureInfo *v9; // rsi
  wil::StoredFailureInfo *i; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  if ( *(_QWORD *)(v4 + 344) - *(_QWORD *)(v4 + 336) == 40LL )
  {
    v5 = (_WORD *)(v4 + 360);
  }
  else
  {
    v5 = (_WORD *)cereal::JSONInputArchive::Iterator::value(*(_QWORD *)(v4 + 344) - 80LL);
  }
  v6 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::Size(v5);
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((a2[1] - *a2) >> 3);
  if ( v6 >= v7 )
  {
    if ( v6 > v7 )
    {
      if ( v6 <= 0xCF3CF3CF3CF3CF3DuLL * ((a2[2] - *a2) >> 3) )
      {
        a2[1] = (__int64)std::_Uninitialized_value_construct_n<std::allocator<wil::StoredFailureInfo>>(
                           (_QWORD *)a2[1],
                           v6 - v7);
      }
      else
      {
        std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(a2, v6);
      }
    }
  }
  else
  {
    v8 = *a2 + 168LL * v6;
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v8, a2[1]);
    a2[1] = v8;
  }
  v9 = (wil::StoredFailureInfo *)a2[1];
  for ( i = (wil::StoredFailureInfo *)*a2; i != v9; i = (wil::StoredFailureInfo *)((char *)i + 168) )
  {
    cereal::JSONInputArchive::startNode(*(cereal::JSONInputArchive **)(a1 + 32));
    wil::load<cereal::JSONInputArchive>(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL), i);
    v11 = *(_QWORD *)(a1 + 32);
    v12 = *(_QWORD *)(v11 + 344);
    *(_QWORD *)(v11 + 344) = v12 - 40;
    ++*(_QWORD *)(v12 - 56);
  }
}
