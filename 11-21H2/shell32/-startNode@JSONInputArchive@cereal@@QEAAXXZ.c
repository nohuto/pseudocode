/*
 * XREFs of ?startNode@JSONInputArchive@cereal@@QEAAXXZ @ 0x180245C24
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_SetSpotlightCollectionTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180132620 (-deserialize@-$test_merged_data@U_tip_SetSpotlightCollectionTest@@@details@tip@@EEAAXAEAVJSONInp.c)
 *     ??$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@cereal@@YAXAEAVJSONInputArchive@0@AEAV?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@@Z @ 0x18021CD78 (--$load@VJSONInputArchive@cereal@@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@.c)
 *     ?deserialize@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180243D40 (-deserialize@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONInputArchive@ce.c)
 *     ?deserialize@?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180243DC0 (-deserialize@-$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@EEAAXAEAVJSONInputA.c)
 *     ?deserialize@?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180243E40 (-deserialize@-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@EEAAXAEAVJSONInput.c)
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x180246078 (-update_from_test_info@-$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 *     ?deserialize@?$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18056D300 (-deserialize@-$test_merged_data@U_tip_PaintWallpaperTest@@@details@tip@@EEAAXAEAVJSONInputArchiv.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$_Emplace_reallocate@PEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@PEBV12@@?$vector@VIterator@JSONInputArchive@cereal@@V?$allocator@VIterator@JSONInputArchive@cereal@@@std@@@std@@QEAAPEAVIterator@JSONInputArchive@cereal@@QEAV234@$$QEAPEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@1@Z @ 0x18021BFE4 (--$_Emplace_reallocate@PEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAl.c)
 *     ??$emplace_back@PEBU?$GenericMember@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@PEBU12@@?$vector@VIterator@JSONInputArchive@cereal@@V?$allocator@VIterator@JSONInputArchive@cereal@@@std@@@std@@QEAAAEAVIterator@JSONInputArchive@cereal@@$$QEAPEBU?$GenericMember@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@0@Z @ 0x18021C954 (--$emplace_back@PEBU-$GenericMember@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocato.c)
 *     ?Begin@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEAAPEAV12@XZ @ 0x180222638 (-Begin@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidjso.c)
 *     ?End@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEAAPEAV12@XZ @ 0x180225458 (-End@-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@.c)
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x180245544 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x180246314 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

void __fastcall cereal::JSONInputArchive::startNode(cereal::JSONInputArchive *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned int *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  int v11; // eax
  unsigned int *v12; // rax
  __int64 v13; // rax
  _BYTE pExceptionObject[32]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF

  cereal::JSONInputArchive::search(this);
  v2 = cereal::JSONInputArchive::Iterator::value(*((_QWORD *)this + 43) - 40LL);
  v3 = *((_QWORD *)this + 43) - 40LL;
  if ( *(_WORD *)(v2 + 14) == 4 )
  {
    v4 = (unsigned int *)cereal::JSONInputArchive::Iterator::value(v3);
    v5 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::End(v4);
    v6 = *((_QWORD *)this + 43) - 40LL;
    v15 = v5;
    v7 = cereal::JSONInputArchive::Iterator::value(v6);
    v8 = tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::Begin(v7);
    v9 = *((_QWORD *)this + 43);
    v16 = v8;
    if ( v9 == *((_QWORD *)this + 44) )
    {
      std::vector<cereal::JSONInputArchive::Iterator>::_Emplace_reallocate<tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>> const *,tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>> const *>(
        (__int64 *)this + 42,
        v9,
        &v16,
        &v15);
    }
    else
    {
      *(_DWORD *)(v9 + 32) = 0;
      v10 = v5 - v8;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 16) = v8;
      v11 = *(_DWORD *)(v9 + 32);
      if ( (v10 & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
        v11 = 2;
      *(_DWORD *)(v9 + 32) = v11;
      *((_QWORD *)this + 43) += 40LL;
    }
  }
  else
  {
    v12 = (unsigned int *)cereal::JSONInputArchive::Iterator::value(v3);
    if ( *((_WORD *)v12 + 7) != 3 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v15 = (*((_QWORD *)v12 + 1) & 0xFFFFFFFFFFFFLL) + 32LL * *v12;
    v13 = cereal::JSONInputArchive::Iterator::value(*((_QWORD *)this + 43) - 40LL);
    if ( *(_WORD *)(v13 + 14) != 3 )
    {
      std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
      throw (std::exception *)pExceptionObject;
    }
    v16 = *(_QWORD *)(v13 + 8) & 0xFFFFFFFFFFFFLL;
    std::vector<cereal::JSONInputArchive::Iterator>::emplace_back<tip_rapidjson::GenericMember<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>> const *,tip_rapidjson::GenericMember<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>> const *>(
      (__int64 *)this + 42,
      &v16,
      &v15);
  }
}
