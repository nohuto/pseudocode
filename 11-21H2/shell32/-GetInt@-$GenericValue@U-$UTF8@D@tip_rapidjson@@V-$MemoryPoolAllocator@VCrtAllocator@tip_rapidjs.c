/*
 * XREFs of ?GetInt@?$GenericValue@U?$UTF8@D@tip_rapidjson@@V?$MemoryPoolAllocator@VCrtAllocator@tip_rapidjson@@@2@@tip_rapidjson@@QEBAHXZ @ 0x180227358
 * Callers:
 *     ??$process@V?$NameValuePair@AEAJ@cereal@@V?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$NameValuePair@AEAG@2@V32@V?$NameValuePair@AEAI@2@V?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@@?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEAJ@1@$$QEAV?$NameValuePair@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$NameValuePair@AEAG@1@1$$QEAV?$NameValuePair@AEAI@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@1@Z @ 0x18021D5B4 (--$process@V-$NameValuePair@AEAJ@cereal@@V-$NameValuePair@AEAV-$basic_string@DU-$char_traits@D@s.c)
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18021E6A8 (--$serialize@VJSONInputArchive@cereal@@@_tip_ContextMenuSelectionTest@@QEAAXAEAVJSONInputArchive.c)
 *     ??$serialize@VJSONInputArchive@cereal@@@_tip_PaintWallpaperTest@@QEAAXAEAVJSONInputArchive@cereal@@@Z @ 0x18056BD64 (--$serialize@VJSONInputArchive@cereal@@@_tip_PaintWallpaperTest@@QEAAXAEAVJSONInputArchive@cerea.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
 */

__int64 __fastcall tip_rapidjson::GenericValue<tip_rapidjson::UTF8<char>,tip_rapidjson::MemoryPoolAllocator<tip_rapidjson::CrtAllocator>>::GetInt(
        _BYTE *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (a1[14] & 0x20) == 0 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  return *(unsigned int *)a1;
}
