/*
 * XREFs of ??$mapped_at@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@bond@@YAAEA_NAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEB_K@Z @ 0x1800CC1A0
 * Callers:
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800C4808 (--$DeserializeMapElements@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@std@@@2@@std@.c)
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@GAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800C48B0 (--$DeserializeMapElements@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@_ea_1800C48B0.c)
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@IAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800C4958 (--$DeserializeMapElements@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@_ea_1800C4958.c)
 *     ??$DeserializeMapElements@V?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@V?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@4@@bond@@YAXAEAV?$map@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@@std@@AEBV?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1800C4A00 (--$DeserializeMapElements@V-$map@_K_NU-$less@_K@std@@V-$allocator@U-$pair@$$CB_K_N@_ea_1800C4A00.c)
 * Callees:
 *     ??$_Insert_nohint@U?$pair@$$CB_K_N@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_K_NU?$less@_K@std@@V?$allocator@U?$pair@$$CB_K_N@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_K_N@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_K_N@1@U_Nil@1@@Z @ 0x1800C9C10 (--$_Insert_nohint@U-$pair@$$CB_K_N@std@@U_Nil@2@@-$_Tree@V-$_Tmap_traits@_K_NU-$less@_K@std@@V-$.c)
 */

__int64 __fastcall bond::mapped_at<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>>(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&v4 = *a2;
  BYTE8(v4) = 0;
  std::_Tree<std::_Tmap_traits<unsigned __int64,bool,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,bool>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,bool>,std::_Nil>(
    a1,
    (__int64)v5,
    a3,
    &v4,
    byte_180553F21);
  return v5[0] + 40LL;
}
