/*
 * XREFs of ??$?RV?$NameValuePair@AEA_N@cereal@@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONInputArchive@1@$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1805CA6E8
 * Callers:
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x1801476C0 (--$serialize@VJSONInputArchive@cereal@@@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXAEAVJSON.c)
 *     ?deserialize@?$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x180156A10 (-deserialize@-$test_merged_data@U_tip_GetWallpaperSurfaceTest@@@details@tip@@EEAAXAEAVJSONInputA.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18024DDD4 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?search@JSONInputArchive@cereal@@AEAAXXZ @ 0x180287BD0 (-search@JSONInputArchive@cereal@@AEAAXXZ.c)
 *     ?value@Iterator@JSONInputArchive@cereal@@QEAAAEBV?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@XZ @ 0x180288490 (-value@Iterator@JSONInputArchive@cereal@@QEAAAEBV-$GenericValue@U-$UTF8@D@tip_rapidjson@@V-$Memo.c)
 */

__int64 __fastcall cereal::InputArchive<cereal::JSONInputArchive,0>::operator()<cereal::NameValuePair<bool &>>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // r8
  bool *v4; // rsi
  cereal::JSONInputArchive *v5; // rbx
  __int16 v6; // cx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 32LL);
  *(_QWORD *)(v3 + 304) = *a2;
  v4 = (bool *)a2[1];
  v5 = *(cereal::JSONInputArchive **)(*(_QWORD *)(v3 + 32) + 32LL);
  cereal::JSONInputArchive::search(v5);
  v6 = *(_WORD *)(cereal::JSONInputArchive::Iterator::value(*((_QWORD *)v5 + 43) - 40LL) + 14);
  if ( (v6 & 8) == 0 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *v4 = v6 == 10;
  ++*(_QWORD *)(*((_QWORD *)v5 + 43) - 16LL);
  return *(_QWORD *)(a1 + 32);
}
