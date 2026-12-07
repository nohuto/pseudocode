/*
 * XREFs of ?ReadContainerBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAIAEAW4BondDataType@3_bond_enumerators@2@@Z
 * Callers:
 *     ??$Deserialize@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z
 *     ??$DeserializeContainer@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@V?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@_NUno_allocator@detail@bond@@$00@0@AEBV?$value@_NAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$DeserializeContainer@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@0@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$DeserializeContainer@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@bond@@V?$value@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@bond@@YAXAEAV?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@0@AEBV?$value@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$DeserializeContainer@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$DeserializeContainer@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@4@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z
 *     ??$Skip@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ?Skip@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@@Z
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z
 */

__int64 __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadContainerBegin(
        bond::InputBuffer *a1,
        int *a2,
        int *a3)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  unsigned __int8 v8; // [rsp+30h] [rbp+8h] BYREF

  bond::InputBuffer::Read(a1, &v8);
  v6 = v8;
  *a3 = v8 & 0x1F;
  result = 2LL;
  if ( *((_WORD *)a1 + 20) != 2 || (v8 & 0xE0) == 0 )
  {
    return bond::InputBuffer::ReadVariableUnsigned<unsigned int>((__int64)a1, a2);
  }
  *a2 = (v6 >> 5) - 1;
  return result;
}
