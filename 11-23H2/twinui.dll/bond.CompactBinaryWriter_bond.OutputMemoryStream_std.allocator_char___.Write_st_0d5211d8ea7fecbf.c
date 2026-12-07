/*
 * XREFs of ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@3@$0BA@$1?s_handwritingPanelFont_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@U?$FieldTemplate@$0BO@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@3@$0BA@$1?s_handwritingPanelFont_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z
 *     ??$WriteField@V?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z
 */

void *__fastcall bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::Write<std::wstring>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned int v2; // ebx
  char *v3; // rsi

  v2 = *((_DWORD *)a2 + 4);
  v3 = (char *)a2;
  bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*a1, v2);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
  {
    v3 = *(char **)v3;
  }
  return bond::OutputMemoryStream<std::allocator<char>>::Write(*a1, v3, 2 * v2);
}
