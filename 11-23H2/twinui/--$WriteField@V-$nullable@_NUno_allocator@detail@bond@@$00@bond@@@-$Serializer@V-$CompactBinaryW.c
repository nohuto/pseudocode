/*
 * XREFs of ??$WriteField@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@AEBAXGAEBUMetadata@1@AEBV?$nullable@_NUno_allocator@detail@bond@@$00@1@@Z @ 0x1803E4E1C
 * Callers:
 *     ??$Read@USchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@2@@Z @ 0x1803E40B0 (--$Read@USchema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@V-$Serializer@V-$CompactBinary.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@@Z @ 0x1803E437C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0CI@Uop_ea_1803E437C.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1803E7EBC (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803E808C (-WriteContainerBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bon.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1803E8158 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>>::WriteField<bond::nullable<bool,bond::detail::no_allocator,1>>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  char result; // al
  char *v7; // rdx
  __int64 v8; // r9
  __int64 v9; // r8

  bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 11LL, a2);
  result = bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteContainerBegin(
             *a1,
             *(_BYTE *)(a4 + 2) != 0,
             2LL);
  if ( *(_BYTE *)(a4 + 2) )
  {
    v7 = (char *)(a4 + 1);
    v8 = **a1;
    v9 = *(unsigned int *)(v8 + 28);
    if ( v9 + (unsigned __int64)*(unsigned int *)(v8 + 32) + 1 > *(unsigned int *)(v8 + 24) )
    {
      return bond::OutputMemoryStream<std::allocator<char>>::Write(**a1, v7, 1LL);
    }
    else
    {
      result = *v7;
      *(_BYTE *)(v9 + *(_QWORD *)(v8 + 48)) = *v7;
      ++*(_DWORD *)(v8 + 28);
    }
  }
  return result;
}
