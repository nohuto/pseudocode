/*
 * XREFs of ??$serialize@VJSONInputArchive@cereal@@@_tip_ApplyFilterTip@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180367440
 * Callers:
 *     ?deserialize@?$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180384FD0 (-deserialize@-$test_merged_data@U_tip_ApplyFilterTip@@@details@tip@@EEAAXAEAVJSONInputArchive@ce.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18024DE44 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x180287C20 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x1802884E0 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

__int64 __fastcall _tip_ApplyFilterTip::serialize<cereal::JSONInputArchive>(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  cereal::JSONInputArchive *v5; // rsi
  __int16 v6; // cx
  __int64 v7; // rax
  cereal::JSONInputArchive *v8; // rsi
  __int16 v9; // cx
  __int64 v10; // rcx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  *(_QWORD *)(v4 + 304) = "succeedFilterWithAllfiletypes";
  v5 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v4 + 32) + 32LL);
  cereal::JSONInputArchive::search(v5);
  v6 = *(_WORD *)(cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v5 + 43) - 40LL) + 14);
  if ( (v6 & 8) == 0 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_BYTE *)(a1 + 8) = v6 == 10;
  ++*(_QWORD *)(*((_QWORD *)v5 + 43) - 16LL);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  *(_QWORD *)(v7 + 304) = "failedFilterWithNoCondition";
  v8 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v7 + 32) + 32LL);
  cereal::JSONInputArchive::search(v8);
  v9 = *(_WORD *)(cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v8 + 43) - 40LL) + 14);
  if ( (v9 & 8) == 0 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_BYTE *)(a1 + 9) = v9 == 10;
  ++*(_QWORD *)(*((_QWORD *)v8 + 43) - 16LL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  *(_QWORD *)(v10 + 304) = "filterName";
  return cereal::JSONInputArchive::loadValue(*(cereal::JSONInputArchive **)(*(_QWORD *)(v10 + 32) + 32LL), a1 + 16);
}
