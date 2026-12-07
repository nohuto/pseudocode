/*
 * XREFs of ??$load@VJSONInputArchive@cereal@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@4@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@@Z
 * Callers:
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@PEAV10@_KAEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?GetString@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAPEBDXZ
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ
 *     _CxxThrowException_0
 */

void __fastcall cereal::load<cereal::JSONInputArchive,std::string,std::allocator<std::string>>(
        __int64 a1,
        void ***a2,
        unsigned __int64 a3)
{
  __int64 v5; // rcx
  unsigned int *v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  void **v9; // rsi
  void **i; // rbx
  __int64 v11; // rbx
  cereal::JSONInputArchive *v12; // rdi
  __int64 v13; // rax
  _BYTE *String; // rax
  size_t v15; // r8
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  if ( *(_QWORD *)(v5 + 344) - *(_QWORD *)(v5 + 336) == 40LL )
  {
    v6 = (unsigned int *)(v5 + 360);
    if ( *(_WORD *)(v5 + 374) != 4 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
  }
  else
  {
    v6 = (unsigned int *)cereal::JSONInputArchive::Iterator::value(*(_QWORD *)(v5 + 344) - 80LL);
    if ( *((_WORD *)v6 + 7) != 4 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
  }
  v7 = *v6;
  v8 = ((char *)a2[1] - (char *)*a2) >> 5;
  if ( v7 < v8 )
  {
    v11 = (__int64)&(*a2)[4 * v7];
    std::_Destroy_range<std::allocator<std::string>>(v11, (__int64)a2[1], a3);
    a2[1] = (void **)v11;
  }
  else if ( v7 > v8 )
  {
    if ( v7 <= ((char *)a2[2] - (char *)*a2) >> 5 )
    {
      a2[1] = (void **)std::_Uninitialized_value_construct_n<std::allocator<std::string>>(a2[1], v7 - v8, a3);
    }
    else
    {
      std::vector<std::string>::_Resize_reallocate<std::_Value_init_tag>((__int64)a2, v7);
    }
  }
  v9 = a2[1];
  for ( i = *a2; i != v9; i += 4 )
  {
    v12 = *(cereal::JSONInputArchive **)(*(_QWORD *)(a1 + 32) + 32LL);
    cereal::JSONInputArchive::search(v12);
    v13 = cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v12 + 43) - 40LL);
    String = (_BYTE *)tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetString(v13);
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( String[v15] );
    std::string::assign(i, String, v15);
    ++*(_QWORD *)(*((_QWORD *)v12 + 43) - 16LL);
  }
}
