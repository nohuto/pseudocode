/*
 * XREFs of ??1?$value_common@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18024DD88
 * Callers:
 *     ??$DeserializeMapElements@UBuiltInProtocols@bond@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802445B4 (--$DeserializeMapElements@UBuiltInProtocols@bond@@V-$map@V-$basic_string@GU-$char_t_ea_1802445B4.c)
 *     ??1?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18024DD44 (--1-$value@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffer@bond.c)
 * Callees:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180247BE8 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bond@@@bon.c)
 */

void __fastcall bond::value_common<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
    bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
}
