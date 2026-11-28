/*
 * XREFs of ??$Field@V?$nullable@_NUno_allocator@detail@bond@@$00@bond@@@?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$nullable@_NUno_allocator@detail@bond@@$00@1@@Z @ 0x1803E3F58
 * Callers:
 *     ??$DoublePassApply@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@bond@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@Z @ 0x1803E3DD4 (--$DoublePassApply@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryStream@V-$al_ea_1803E3DD4.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@bond@@@?$StaticParser@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@U?$FieldTemplate@$0CI@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@W4HandwritingPanelBehaviorType@1_bond_enumerators@InkAndPen@Input@Data@Windows@@Uno_allocator@detail@bond@@$00@3@$0EA@$1?s_showHandwritingPanelBehavior_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@U?$l_item@U?$long_@$00@mpl@boost@@U?$FieldTemplate@$0DC@Uoptional_field_modifier@reflection@bond@@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@V?$nullable@_NUno_allocator@detail@bond@@$00@3@$0EM@$1?s_allowHandwritingPanelOnTap_metadata@Schema@InkPlatformSettings@InkAndPen@Input@Data@Windows@@0UMetadata@bond@@B@reflection@bond@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@@1@@Z @ 0x1803E47C4 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@U-$FieldTemplate@$0CI@Uop_ea_1803E47C4.c)
 * Callees:
 *     ?WriteContainerBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x1803E84D4 (-WriteContainerBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bo.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1803E85C0 (-WriteFieldBegin@-$CompactBinaryWriter@VOutputCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_en.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputCounter>>::Field<bond::nullable<bool,bond::detail::no_allocator,1>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r9
  unsigned int v5; // r11d
  __int64 v6; // rdx
  _QWORD *v7; // r10
  _DWORD ***v8; // r10
  __int64 v9; // r9
  char v10; // r11

  if ( *(_DWORD *)(a3 + 80) || *(_BYTE *)(a4 + 2) )
  {
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteFieldBegin(*a1, a2, (unsigned __int16)a2);
    v6 = v5;
    LOBYTE(v6) = *(_BYTE *)(v4 + 2) != (unsigned __int8)v5;
    bond::CompactBinaryWriter<bond::OutputCounter>::WriteContainerBegin(*v7, v6);
    if ( *(_BYTE *)(v9 + 2) != v10 )
      ++***v8;
  }
  return 0;
}
